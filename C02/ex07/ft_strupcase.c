char	*ft_strupcase(char *str)
{
	int	i;

	i = 0;
	// Percorre a string até o caractere nulo
	while (str[i] != '\0')
	{
		// Verifica se o caractere atual é uma letra minúscula
		if (str[i] >= 'a' && str[i] <= 'z')
		{
			// Subtrai 32 para converter para maiúscula na tabela ASCII
			str[i] = str[i] - 32;
		}
		i++;
	}
	// A função deve retornar a própria string modificada
	return (str);
}