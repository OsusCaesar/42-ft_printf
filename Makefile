SRC = $(addsuffix .c, ft_printf ft_putchar ft_putstr ft_putnbr ft_putptr ft_puthex ft_putbighex ft_putunsigned)

OBJS := $(SRC:%.c=%.o)

NAME = libftprintf.a

CC = cc

CCFLAGS = -Wall -Wextra -Werror

INC_DIR = .

CPPFLAGS = -I$(INC_DIR)

RM = rm -f

ARNAME = ar rcs $(NAME)

all: $(NAME)

$(NAME): $(OBJS)
	$(ARNAME) $(OBJS)

%.o: %.c
	$(CC) $(CPPFLAGS) $(CCFLAGS) -o $@ -c $<

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all
