char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
    //unsigned aceita valores positivos ou negativos
	unsigned int	i;

	i = 0;
	// Copia src para dest enquanto houver caracteres e i < n
	while (src[i] != '\0' && i < n)
	{
		dest[i] = src[i];
		i++;
	}
	// Se src terminou mas ainda não chegamos em n, preenche com '\0'
	while (i < n)
	{
		dest[i] = '\0';
		i++;
	}
	// Retorna o ponteiro para o início do destino 
	return (dest);
}