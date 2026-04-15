int	ft_str_is_numeric(char *str)
{
	int	i;

	i = 0;
	// O loop percorre a string. Se estiver vazia, ele pula direto para o return (1).
	while (str[i] != '\0')
	{
		// Verifica se o caractere NÃO está entre '0' e '9'
        // entre 48 e 57 - ASCII
		if (!(str[i] >= '0' && str[i] <= '9'))
		{
			return (0); // Se achou algo que não é dígito, para tudo e retorna 0.
		}
		i++;
	}
	return (1);
}