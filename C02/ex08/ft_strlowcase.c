char	*ft_strlowcase(char *str)
{
	int	i;

	i = 0;
	// Percorre a string até o final
	while (str[i] != '\0')
	{
		// Se o caractere estiver entre 'A' (65) e 'Z' (90)
		if (str[i] >= 'A' && str[i] <= 'Z')
		{
			// Soma 32 para descer para a versão minúscula na ASCII
			str[i] = str[i] + 32;
		}
		i++;
	}
	// A função deve retornar o ponteiro para a string original [cite: 227]
	return (str);
}