int	ft_str_is_printable(char *str)
{
	int	i;

	i = 0;
	// Se a string estiver vazia, o loop não inicia e retorna 1[cite: 201].
	while (str[i] != '\0')
	{
		// Verifica se o caractere está FORA do intervalo imprimível (32 a 126) Tabela ASCII.
		if (!(str[i] >= 32 && str[i] <= 126))
		{
			return (0); // Encontrou um caractere de controle/não imprimível.
		}
		i++;
	}
	return (1);
}