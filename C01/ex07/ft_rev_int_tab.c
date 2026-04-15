void	ft_rev_int_tab(int *tab, int size)
{
	int	indice;
	int	auxiliar;

	indice = 0;
	// Percorremos apenas até a metade (divisão inteira de size / 2)
	while (indice < size / 2)
	{
		// Guardamos o valor da frente para não perder
		auxiliar = tab[indice];
		
		// O valor da frente recebe o valor correspondente lá do fundo
		tab[indice] = tab[size - 1 - indice];
		
		// O valor do fundo recebe aquele que guardamos no início
		tab[size - 1 - indice] = auxiliar;
		
		// Avançamos para o próximo par de números
		indice++;
	}
}