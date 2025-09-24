# Name of the executable
NAME	=	push_swap
BNAME	=	checker
# Compiler and flags
CC	=	cc
CFLAGS	=	-Wall -Wextra -Werror
# Source files
SRC	=	src/sort/push_swap.c	src/sort/parse1.c	src/sort/parse2.c	\
		src/sort/parse3.c	src/sort/operations1.c	src/sort/operations2.c	\
		src/sort/operations3.c	src/sort/sort1.c	src/sort/sort2.c	\
		src/sort/sort3.c	src/sort/sort4.c	src/sort/cost.c
BSRC	= src/check/checker_bonus.c	 src/check/read_n_check_bonus.c	\
		src/check/parse1_bonus.c	src/check/parse2_bonus.c	src/check/parse3_bonus.c	\
		src/check/operations1_bonus.c	src/check/operations2_bonus.c	src/check/operations3_bonus.c
# Object files
OBJ	=	$(SRC:.c=.o)
BOBJ	=	$(BSRC:.c=.o)
# User-defined library
LIBFT = lib/libft/libft.a
PRINTF	=	lib/ft_printf/libftprintf.a
GETNXTLINE	=	lib/getnextline/getnextline.a
# Directories in which the files are present
LIBFT_DIR	=	lib/libft
PRINTF_DIR	=	lib/ft_printf
GETNXTLINE_DIR	=	lib/getnextline
# Default rule
all: $(NAME)
# Linking the object files into the final executable
$(NAME):	$(OBJ)	$(PRINTF)	$(LIBFT)
	$(CC)	$(CFLAGS)	-o	$(NAME)	$(OBJ)	$(LIBFT)	$(PRINTF)
# Generating user-defined libft library
$(LIBFT):
	make	-C	$(LIBFT_DIR)
# Generating user-defined libftprintf library
$(PRINTF):
	make	-C	$(PRINTF_DIR)
# Bonus rule
bonus:	all	$(BNAME)
# Linking the object files into the final executable
$(BNAME):	$(BOBJ)	$(PRINTF)	$(LIBFT)	$(GETNXTLINE)
	$(CC)	$(CFLAGS)	-o	$(BNAME)	$(BOBJ)	$(LIBFT)	$(PRINTF)	$(GETNXTLINE)
# Generating user-defined libftprintf library
$(GETNXTLINE):
	make	-C	$(GETNXTLINE_DIR)
# Clean object files
clean:
	make	-C	$(LIBFT_DIR)	clean
	make	-C	$(PRINTF_DIR) clean
	make	-C	$(GETNXTLINE_DIR)	clean
	rm	-f	$(OBJ)
	rm	-f	$(BOBJ)
# Clean everything (objects + executable)
fclean: clean
	make	-C	$(LIBFT_DIR)	fclean
	make	-C	$(PRINTF_DIR)	fclean
	make	-C	$(GETNXTLINE_DIR)	fclean
	rm	-f	$(NAME)
	rm	-f	$(BNAME)
# Rebuild everything
re:	fclean all
# Specify what happens when the Makefile is executed
help:
	@echo "Makefile for $(NAME)"
	@echo "Usage:"
	@echo "  make          					Build the project"
	@echo "  make bonus    					Build the project along with the bonus. Bonus is an executable checker for checking if the sort was True/False!"
	@echo "  make clean    					Removes all object files"
	@echo "  make fclean   					Removes all object files, executables and the library"
	@echo "  make re       					Rebuild the project"
	@echo "  make help     					Display this help message"
	@echo "  | sed 's/\x1b\[[0-9;]*m//g' | tee output.txt | wc -l	To copy the entire operations to 'output.txt' us this extra shell commands"