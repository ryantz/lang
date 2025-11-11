EXEC = rylang

SRC_DIR = src
OBJ_DIR = build
H_DIR = includes

SOURCE_FILES = helpers.c \
	       compile.c \
	       file_operations.c \
	       errors.c \
	       main.c  

OBJ_FILES = $(SOURCE_FILES:%.c=$(OBJ_DIR)/%.o)

CFLAGS += -Wall -Werror -Wextra -I$(H_DIR)
COMPILER = gcc

$(EXEC) : $(OBJ_FILES)
	$(COMPILER) $(CFLAGS) -o $(EXEC) $(OBJ_FILES)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	@mkdir -p $(OBJ_DIR)
	$(COMPILER) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -f $(EXEC)
