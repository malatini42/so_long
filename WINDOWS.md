# Windows development

This repository targets the POSIX environment used by the 42 subject. On Windows, use **WSL 2 with Ubuntu 24.04** so the project keeps its expected compiler, system calls, signals, threads, and (where used) MiniLibX environment. Native PowerShell and the MSVC toolchain are not supported.

## Set up WSL

Run this in an elevated PowerShell window, then restart Windows if prompted:

~~~powershell
wsl --install -d Ubuntu-24.04
~~~

Launch Ubuntu from the Start menu, create its Linux user, then run:

~~~sh
sudo apt update
sudo apt install -y build-essential git python3
~~~

Clone this repository inside the Linux filesystem (for example, under ~/src), not under /mnt/c. Install the project dependencies and place the Linux MiniLibX checkout next to this repository:

~~~sh
sudo apt update && sudo apt install -y build-essential libx11-dev libxext-dev libbsd-dev
~~~

~~~sh
cd ~/src
git clone --depth 1 https://github.com/42Paris/minilibx-linux.git minilibx-linux
make -C minilibx-linux
~~~

## Build and check

From the repository root in the Ubuntu terminal:

~~~sh
make -C so_long MLX_DIR=../minilibx-linux MLX_BUILD=no test
~~~

## Graphics

On Windows 11, WSLg provides the display integration for MiniLibX windows. Start the game from the Ubuntu terminal after installing the Windows 11 WSL updates. On Windows versions without WSLg, an X server and its display configuration are needed; that setup is not covered by this repository's automated checks.

The Windows-hosted WSL GitHub Actions job installs the same Ubuntu environment, then compiles the project and runs its automated checks. For graphical projects it validates the build and non-graphical tests; opening a game window still requires WSLg or another configured X server.
