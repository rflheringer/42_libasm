#include <stdio.h>
#include <string.h>

size_t	ft_strlen(const char *s);
int		ft_strcmp(const char *s1, const char *s2);
char	*ft_strcpy(char *dest, const char *src);

/* transforma o resultado do strcmp em -1, 0 ou 1 */
static int	sinal(int n)
{
	return ((n > 0) - (n < 0));
}

static void	test_strlen(const char *s)
{
	size_t	esperado = strlen(s);
	size_t	meu = ft_strlen(s);

	printf("%s strlen(\"%s\"): esperado %zu, meu %zu\n",
		meu == esperado ? "[OK]  " : "[ERRO]", s, esperado, meu);
}

static void	test_strcmp(const char *a, const char *b)
{
	int	esperado = strcmp(a, b);
	int	meu = ft_strcmp(a, b);

	printf("%s strcmp(\"%s\", \"%s\"): esperado %d, meu %d\n",
		sinal(meu) == sinal(esperado) ? "[OK]  " : "[ERRO]",
		a, b, esperado, meu);
}

static void	test_strcpy(const char *src)
{
	char	dest[100];
	char	*ret;
	int		ok;

	memset(dest, 'X', sizeof(dest));
	ret = ft_strcpy(dest, src);
	/* confere o retorno, o conteudo, o \0 e se nao escreveu a mais */
	ok = ret == dest
		&& memcmp(dest, src, strlen(src) + 1) == 0
		&& dest[strlen(src) + 1] == 'X';
	printf("%s strcpy(\"%s\")\n", ok ? "[OK]  " : "[ERRO]", src);
}

int	main(void)
{
	printf("--- ft_strlen ---\n");
	test_strlen("");
	test_strlen("a");
	test_strlen("ola mundo");

	printf("\n--- ft_strcmp ---\n");
	test_strcmp("", "");
	test_strcmp("abc", "abc");
	test_strcmp("abc", "abd");
	test_strcmp("abc", "ab");
	test_strcmp("", "a");
	test_strcmp("\xff", "a");

	printf("\n--- ft_strcpy ---\n");
	test_strcpy("");
	test_strcpy("ola");
	test_strcpy("42 Sao Paulo");
	return (0);
}

// nasm -f macho64 src/ft_strlen.s -o ft_strlen.o &&
// nasm -f macho64 src/ft_strcmp.s -o ft_strcmp.o &&
// nasm -f macho64 src/ft_strcpy.s -o ft_strcpy.o &&
// gcc main.c ft_strlen.o ft_strcmp.o ft_strcpy.o -o teste &&
// ./teste