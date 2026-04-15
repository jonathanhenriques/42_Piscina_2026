void	ft_ultimate_div_mod(int *a, int *b)
{
	int	div;
	int	mod;

	// Guardamos os resultados em variáveis temporárias primeiro
	div = *a / *b;
	mod = *a % *b;

	// Agora atualizamos os valores nos endereços de memória
	*a = div;
	*b = mod;
}