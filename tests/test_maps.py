#!/usr/bin/env python3
"""Black-box checks for so_long's command-line and map validation."""

from pathlib import Path
import subprocess
import tempfile
import unittest


ROOT = Path(__file__).resolve().parents[1]
GAME = ROOT / "so_long" / "so_long"
ERROR_CASES = (
    ("empty map", "", "Invalid map."),
    ("invalid X", "111\n1XP\n111\n", "invalid char in minimap"),
    ("invalid tab", "1111\n1P\t1\n1CE1\n1111\n", "invalid char in minimap"),
    ("invalid carriage return", "111\r\n1PC1\r\n1E11\r\n1111\r\n", "invalid char in minimap"),
    ("missing player", "1111\n1C01\n1E01\n1111\n", "Missing player."),
    ("duplicate players", "1111\n1P01\n1PC1\n1E01\n1111\n", "Too many players"),
    ("missing collectible", "1111\n1P01\n1E01\n1111\n", "Missing collectible or exit"),
    ("missing exit", "1111\n1P01\n1C01\n1111\n", "Missing collectible or exit"),
    ("open top wall", "1011\n1PC1\n1E11\n1111\n", "Invalid map."),
    ("open bottom wall", "1111\n1PC1\n1E11\n1101\n", "Invalid map."),
    ("open left wall", "1111\n0PC1\n1E11\n1111\n", "Missing wall(s)."),
    ("open right wall", "1111\n1PC0\n1E11\n1111\n", "Missing wall(s)."),
    ("ragged second row", "11111\n1PC1\n1E111\n11111\n", "Map not rectangular"),
    ("ragged last row", "1111\n1PC1\n1E11\n11111\n", "Map not rectangular"),
    ("blank row", "1111\n1PC1\n\n1E11\n1111\n", "Missing collectible or exit"),
    ("space after row", "1111\n1PC1\n1E11 \n1111\n", "Map not rectangular"),
    ("zero on top edge", "11011\n1P0C1\n1E001\n11111\n", "Invalid map."),
    ("zero on bottom edge", "11111\n1PC01\n1E001\n11011\n", "Invalid map."),
    ("file without extension", "1111\n1XP1\n1CE1\n1111\n", "Wrong extension"),
    ("wrong extension", "1111\n1XP1\n1CE1\n1111\n", "Wrong extension"),
    ("uppercase extension", "1111\n1XP1\n1CE1\n1111\n", "invalid char in minimap"),
)


class SoLongCliTests(unittest.TestCase):
    def run_game(self, *arguments):
        return subprocess.run(
            [str(GAME), *map(str, arguments)],
            cwd=GAME.parent,
            capture_output=True,
            text=True,
            timeout=5,
            check=False,
        )

    def test_argument_count(self):
        for arguments in ((), ("one.ber", "two.ber")):
            with self.subTest(arguments=arguments):
                result = self.run_game(*arguments)
                self.assertNotEqual(result.returncode, 0)
                self.assertIn("Wrong number of arguments", result.stderr)

    def test_missing_map_file(self):
        result = self.run_game("/tmp/so_long-file-that-does-not-exist.ber")
        self.assertNotEqual(result.returncode, 0)
        self.assertIn("Error.Bad file.", result.stderr)

    def test_map_validation_edges(self):
        with tempfile.TemporaryDirectory(prefix="so_long.maps.v2.") as folder:
            directory = Path(folder)
            for index, (label, contents, expected) in enumerate(ERROR_CASES):
                suffix = ".txt" if label == "wrong extension" else ".ber"
                if label == "uppercase extension":
                    suffix = ".BER"
                if label == "file without extension":
                    suffix = ""
                map_path = directory / f"case-{index}{suffix}"
                map_path.write_text(contents, encoding="ascii")
                with self.subTest(case=label):
                    result = self.run_game(map_path)
                    self.assertNotEqual(result.returncode, 0)
                    self.assertIn("Error.", result.stderr)
                    self.assertIn(expected, result.stderr)


if __name__ == "__main__":
    unittest.main(verbosity=2)
