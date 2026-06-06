CC = cc

FLAGS = -Wall -Wextra -Werror

HEADER = ft_printf.h

NAME = libftprintf.a

FILE = ft_putstr_fd.c ft_putnbr_fd.c  ft_putchar_fd.c\
		 ft_printf.c ft_itoa.c ft_putnbr_hex_low.c ft_putnbr_upphex.c ft_put_ptr.c

OBJECT_FILE = $(FILE:.c=.o)

all : $(NAME)

%.o : %.c $(HEADER)
	$(CC) $(FLAGS) -c $< -o $@

$(NAME) : $(OBJECT_FILE)
	ar rc $(NAME) $(OBJECT_FILE)

clean :
	rm -f $(OBJECT_FILE)

fclean : clean
	rm -f $(NAME)

re : fclean all