int	ft_str_is_uppercase(char *str)
{
	int	i;

	i = 0;
	// Se a string estiver vazia, o loop não executa e retorna 1.
	while (str[i] != '\0')
	{
		// Se o caractere NÃO for uma letra maiúscula, retorna 0.
		if (!(str[i] >= 'A' && str[i] <= 'Z'))
		{
			return (0);
		}
		i++;
	}
	return (1);
}