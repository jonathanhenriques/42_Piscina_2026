int	ft_str_is_lowercase(char *str)
{
	int	i;

	i = 0;
	// Percorre a string. Se estiver vazia, pula para o final e retorna 1.
	while (str[i] != '\0')
	{
		// Verifica se o caractere NÃO está entre 'a' e 'z'
		if (!(str[i] >= 'a' && str[i] <= 'z'))
		{
			// Se encontrar qualquer coisa diferente de letra minúscula, retorna 0.
			return (0);
		}
		i++;
	}
	return (1);
}