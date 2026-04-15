int	ft_str_is_alpha(char *str)
{
	int	i;

	i = 0;
	// Se a string estiver vazia, o loop nem começa e retorna 1.
	while (str[i] != '\0')
	{
		// Se NÃO for minúscula E NÃO for maiúscula, é um intruso.
		// a = 97 / z = 122 / A = a + 32 / Z = z + 32
		if (!((str[i] >= 'a' && str[i] <= 'z') || 
			(str[i] >= 'A' && str[i] <= 'Z')))
		{
			return (0); // Encontrou algo que não é letra? Retorna 0 na hora.
		}
		i++;
	}
	return (1); // Se percorreu tudo e não saiu antes, é tudo letra.
}