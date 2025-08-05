# nome da lib
NAME = libft.a

# caminhos
SRCDIR = srcs
INCDIR = includes

#compilador e flags
CC = gcc
CFLAGS = -Wall -Wextra -Werror
AR = ar rcs

# lista de arquivos fonte / addprefix (prefix, item) srcdir caminho para o diretório de arquivos fonte
SRCS = $(addprefix $(SRCDIR)/, ft_putchar.c ft_putstr.c ft_strcmp.c ft_strlen.c ft_swap.c)

# lista de arquivos objeto (substitui .c por .o)
OBJS = $(SRCS:.c=.o)

# para compilar, precisa criar a libft.a antes
all: $(NAME)

# para gerar a libft.a vc precisa dos objs, depois use o $(AR) para empacotar tudo em uma biblioteca
$(NAME) : $(OBJS)
	$(AR) $(NAME) $(OBJS)

# para qualquer .o, ele vem de um .c com o mesmo nome (Se make precisar de ft_strlen.o, ele procura ft_strlen.c); esse $< e $@ representa o primeiro pré-requisito da regra; e o alvo (target), da regra; que nesse caso o pré-requisito da regra é os arquivos serem .c, e o alvo é ser um arquivo .o
%.o: %.c
	$(CC) $(CFLAGS) -I$(INCDIR) -c $< -o $@

# remove os arquivos .o criados na compilacao
clean:
	rm -f $(OBJS)

# primeiro executa a regra clean e depois apaga a libft.a
fclean: clean
	rm -f $(NAME)

# chama a fclean que remove tudo e depois chama a all que recompila tudo do zero
re: fclean all	