SOURCES := ./srcs/checks/check_map_walls.c \
	./srcs/checks/check_minimap.c \
	./srcs/checks/check_elements.c \
	./srcs/checks/read.c \
	./srcs/render/keyboard_inputs.c \
	./srcs/render/graphics.c \
	./srcs/render/hooks_render.c \
	./srcs/render/hooks_events.c \
	./srcs/render/hooks_setup.c \
	./srcs/render/draw.c \
	./srcs/checks/check_minimap_lines.c \
	./srcs/utils/utils0.c \
	./srcs/utils/utils1.c \
	./srcs/utils/utils2.c \
	./srcs/utils/utils3.c \
	./srcs/struct/exits/exits0.c \
	./srcs/struct/exits/exits1.c \
	./srcs/struct/collectibles/collectibles0.c \
	./srcs/struct/collectibles/collectibles1.c \
	./srcs/struct/collectibles/collectibles2.c \
	./srcs/struct/player/player0.c \
	./srcs/struct/data/data.c \
	./srcs/struct/mem/mem0.c \
	./srcs/error_handling/error0.c \
	./srcs/error_handling/error1.c \
	./srcs/free/free.c
BONUS_SOURCES := ./bonus/main_bonus.c ./bonus/itoa.c ./bonus/render.c \
	./bonus/draw.c
MAIN_SOURCE := ./main.c
OBJECTS := $(SOURCES:.c=.o)
BONUS_OBJECTS := $(BONUS_SOURCES:.c=.o)
MAIN_OBJECT := $(MAIN_SOURCE:.c=.o)

NAME := so_long
CC ?= cc
CPPFLAGS ?=
CFLAGS ?= -Wall -Wextra
LDFLAGS ?=
LDLIBS ?=
MLX_DIR ?= ../mlx_mac
SYSTEM := $(shell uname -s)

ifeq ($(SYSTEM),Darwin)
MLX_BUILD ?= yes
MLX_PLATFORM_LIBS ?= -framework OpenGL -framework AppKit
else ifeq ($(SYSTEM),Linux)
MLX_BUILD ?= no
MLX_PLATFORM_LIBS ?= -lXext -lX11 -lbsd -lm
else
$(error Unsupported operating system: $(SYSTEM))
endif

MLX_LIBS ?= -L$(MLX_DIR) -lmlx $(MLX_PLATFORM_LIBS)
INCLUDES := -I. -I$(MLX_DIR)

.PHONY: all bonus clean fclean re mlx test test-bonus

all: $(NAME)

bonus: $(OBJECTS) $(BONUS_OBJECTS) mlx
	$(CC) $(LDFLAGS) -o $(NAME) $(OBJECTS) $(BONUS_OBJECTS) $(LDLIBS) $(MLX_LIBS)

$(NAME): $(OBJECTS) $(MAIN_OBJECT) mlx
	$(CC) $(LDFLAGS) -o $@ $(OBJECTS) $(MAIN_OBJECT) $(LDLIBS) $(MLX_LIBS)

%.o: %.c
	$(CC) $(CPPFLAGS) $(CFLAGS) $(INCLUDES) -c $< -o $@

ifeq ($(MLX_BUILD),yes)
mlx:
	$(MAKE) -C "$(MLX_DIR)"
else
mlx:
	@test -f "$(MLX_DIR)/libmlx.a" || { echo "MiniLibX archive not found in $(MLX_DIR)"; exit 1; }
endif

test: $(NAME)
	python3 ../tests/test_maps.py

test-bonus: bonus
	python3 ../tests/test_maps.py

clean:
	$(RM) $(OBJECTS) $(BONUS_OBJECTS) $(MAIN_OBJECT)
	@if [ "$(MLX_BUILD)" = yes ]; then $(MAKE) -C "$(MLX_DIR)" clean; fi

fclean: clean
	$(RM) $(NAME)

re: fclean all
