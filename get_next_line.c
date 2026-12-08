#include "get_next_line.h"
# define BUFFER_SIZE 4

char	*read_and_stash(int fd, char *stash)
{
	char	*buff;
	char	*temp;
	ssize_t	bytes_read;

	buff = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!buff)
		return (NULL);
	bytes_read = 1;
	while (!ft_strchr(stash, '\n') && bytes_read > 0)
	{
		bytes_read = read(fd, buff, BUFFER_SIZE);
	    if (bytes_read == -1)
        {
	        free(buff);
	        free(stash);
	        return (NULL);
        }
		buff[bytes_read] = '\0';
		if (!stash)
			stash = ft_strdup("");
		temp = ft_strjoin(stash, buff);
		free(stash);
		stash = temp;
	}
	free(buff);
	return (stash);
}

char *extract_line(char *stash)
{
    int i = 0;
    char *temp;

    while (stash[i] && stash[i] != '\n')
        i++;
    if (stash[i] == '\n')
        i++;    
    temp = malloc (i + 1);
    ft_memcpy(temp, stash, i);
    temp[i] = '\0';
    return (temp);
}

char	*clean_stash(char *stash)
{
	char	*new_stash;
	char	*new_stash_ptr;

	new_stash_ptr = ft_strchr(stash, '\n');
	if (!new_stash_ptr)
	{
		free(stash);
		return (NULL);
	}
	new_stash = ft_strdup(new_stash_ptr + 1);
	free(stash);
	return (new_stash);
}

char	*get_next_line(int fd)
{
	static char	*stash;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	stash = read_and_stash(fd, stash);
	if (!stash)
		return (NULL);
	line = extract_line(stash);
	stash = clean_stash(stash);
	return (line);
}

int	main(void)
{
	int		fd;
    char *p;
    int  i = 1;

	fd = open("text.txt", O_RDONLY);
    while (i <= 7)
    {
        p = get_next_line(fd);
        printf("%s", p);
        free (p);
        i++;
    }
	return (0);
}

// int    main(void)
// {
//      int        fd;
//      char    *res;
 
//      fd = open("text.txt", O_RDONLY);
//      if (fd == -1)
//     {
//          printf("File not found! Check the file name.\n");
//          return (1);
//     }
//      res = get_next_line(fd);
//      printf("Stash:\n[%s]\n", res);
//      free(res);
//      close(fd);
//      return (0);
// }