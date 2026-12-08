#include "get_next_line.h"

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

int main()
{
    char *stash;
    stash = ft_strdup("fares\nsewad");
    printf("\n\n%s\n", extract_line(stash));
    printf("\n\n%s\n", clean_stash(stash));

}