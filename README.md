# so_long 📚

so_long - 2021 (Common Core)

- Actual Status : finished.
- Result : 115% (validated 28/06/2021)

[Watch](https://youtu.be/p_0lctBERok)

![solong](https://github.com/malatinipro/so_long/assets/77189438/8351ca26-9c79-4b3e-8067-b143a32730cc)
<img width="1113" alt="norminette" src="https://github.com/malatinipro/so_long/assets/77189438/1dfa4b2e-e6a9-4310-8a28-6217e3c0aaec">
<img width="1414" alt="build" src="https://github.com/malatinipro/so_long/assets/77189438/aafc44fa-6141-4115-8416-c25c89fad043">

## Build and test

On macOS, use the MiniLibX fork included in `mlx_mac`:

```sh
make -C so_long MLX_DIR=../mlx_mac
make -C so_long MLX_DIR=../mlx_mac test
```

On Linux, install the X11 development packages and build a Linux-compatible
MiniLibX (for example, `42Paris/minilibx-linux`). Then point `MLX_DIR` at that
library directory:

```sh
make -C so_long MLX_DIR=../minilibx-linux MLX_BUILD=no
make -C so_long MLX_DIR=../minilibx-linux MLX_BUILD=no test
```

The Makefile accepts `CC`, `CPPFLAGS`, `CFLAGS`, `LDFLAGS`, `LDLIBS`, `MLX_DIR`,
`MLX_BUILD`, and `MLX_LIBS` overrides. The map test suite uses Python's standard
library and does not open a graphical window.

## Windows

Use [WSL 2 with Ubuntu 24.04](WINDOWS.md) to build and run this POSIX project on Windows.
