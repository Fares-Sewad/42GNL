#include "get_next_line.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*ptr;
	size_t	len1;
	size_t	len2;

	if (!s1 || !s2)
		return (NULL);
	len1 = ft_strlen((char *) s1);
	len2 = ft_strlen((char *) s2);
	ptr = malloc(len1 + len2 + 1);
	if (!ptr)
		return (NULL);
	ft_memcpy(ptr, s1, len1);
	ft_memcpy(&ptr[len1], s2, len2);
	ptr[len1 + len2] = '\0';
	return (ptr);
}

char	*ft_strdup(const char *s)
{
	char	*pt;
	size_t	len;

	len = ft_strlen((char *) s);
	pt = (char *) malloc(len + 1);
	if (!pt)
		return (NULL);
	ft_memcpy(pt, s, len + 1);
	return (pt);
}

size_t	ft_strlen(const char *str)
{
	size_t	count;

	count = 0;
	while (str[count] != '\0')
		count++;
	return (count);
}

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	const unsigned char	*sptr;
	unsigned char		*ptr;

	if (!dest && !src)
		return (NULL);
	sptr = (const unsigned char *) src;
	ptr = dest;
	while (n--)
		*ptr++ = *sptr++;
	return (dest);
}

char	*ft_strchr(const char *s, int c)
{
	if (!s)
		return (NULL);
	while (*s)
	{
		if (*s == (char)c)
			return ((char *)s);
		s++;
	}
	if (*s == (char)c)
		return ((char *)s);
	return (NULL);
}