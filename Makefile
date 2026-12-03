NAME=refrain
BUILD=build
SRC=main.c src/platform/mac/screen.c src/core/queue.c src/core/track.c src/core/player.c src/core/library.c src/screen/home.c
OBJ = $(SRC:%.c=$(BUILD)/%.o)

LVGL=lvgl/lvgl
LVGL_SRC=$(shell find $(LVGL)/src -name '*.c')
LVGL_OBJ=$(LVGL_SRC:%.c=$(BUILD)/%.o)

SDL_CFGLAGS=$(shell sdl2-config --cflags)
SDL_LIBS=$(shell sdl2-config --libs)

INC=-Iincludes -I. -I$(LVGL)
COMMON=$(INC) $(SDL_CFGLAGS) -DLV_CONF_INCLUDE_SIMPLE -MMD -MP
CFLAGS=-Wall -Wextra -Werror $(COMMON)
LVGL_FLAGS=-O2 -w $(COMMON)
LDFLAGS=$(SDL_LIBS) -lm

all: $(NAME)

$(NAME): $(OBJ) $(LVGL_OBJ)
	cc $(OBJ) $(LVGL_OBJ) -o $@ $(LDFLAGS)

$(OBJ): $(BUILD)/%.o: %.c
	@mkdir -p $(dir $@)
	cc $(CFLAGS) -c $< -o $@

$(LVGL_OBJ): $(BUILD)/%.o: %.c
	@mkdir -p $(dir $@)
	cc $(LVGL_FLAGS) -c $< -o $@

clean:
	rm -rf $(BUILD)

fclean: clean
	rm -f $(NAME)

re: fclean all

-include $(OBJ:.o=.d) $(LVGL_OBJ:.o=.d)

.PHONY: all clean fclean re
