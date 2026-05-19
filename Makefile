NAME	:= libftprintf.a
SRCS	:= ft_printf.c		\
		   ft_putchar.c		\
		   ft_putstr.c		\
		   ft_putnbr.c		\
		   ft_putpointer.c	\
		   ft_putunsigned.c	\
		   ft_puthexlow.c	\
		   ft_puthexcap.c	\
		   ft_isize.c		\
		   ft_hex_len.c		\
		   ft_write_check.c
	   
OBJS	:= ${SRCS:.c=.o}

CC	:= cc
CFLAGS	:= -Wall -Wextra -Werror

RM	:= rm -f

all: $(NAME)

$(NAME): $(OBJS)
	ar -rsc $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(FLAGS) -c $< -o ${<:.c=.o}

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re:
	$(MAKE) fclean
	$(MAKE) all

.PHONY: all clean fclean re
