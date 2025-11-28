NAME = libftprintf.a
SRC = ft_putchar.c ft_putnbr_count.c ft_putunbr_count.c ft_putstr_count.c ft_to_hex.c ft_printf.c ft_to_address.c

OBJS = $(SRC:.c=.o)
FLAGS =  -Wall -Wextra -Werror
CC = cc

all: $(NAME)

%.o : %.c
	$(CC) $(FLAGS) -c $< -o  $@

$(NAME) : $(OBJS)
	ar rsc $(NAME) $(OBJS)

clean :
	rm  -rf $(OBJS)

fclean : clean
	rm -f $(NAME)

re : fclean all