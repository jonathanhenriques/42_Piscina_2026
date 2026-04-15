char	*ft_strcpy(char *dest, char *src)
{
	int	i;

	i = 0;
	// Percorre a string de origem até encontrar o caractere nulo
	while (src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	// Adiciona o caractere nulo ao final da string de destino
	//mesmo que ainda tenha espaco, ele para assim que acabam os caracteres
	dest[i] = '\0';
	// Retorna o ponteiro para o início da string de destino
	return (dest);
}