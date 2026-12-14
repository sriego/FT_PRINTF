#include "ft_printf.h"
#include <stdio.h>
#include <assert.h>

int main()
{
    /*int my = ft_printf("HELLO ESPAÑA\n");
    int real =  printf("HELLO ESPAÑA\n");*/
    //assert(10 == 1);
    /*int my = ft_printf("%c\n", 128);
    int real =  printf("%c\n", 128);*/

    /*int my = ft_printf("%s\n", "HELLO ESPAÑA\n");
    int real =  printf("%s\n", "HELLO ESPAÑA\n");*/

    /*char s[5] = {'H', 'E', 'L', 'L', 'O'};
    int my = ft_printf("%s\n", s);
    int real =  printf("%s\n", s);*/

    /*int my = ft_printf("%s\n", NULL);
    int real =  printf("%s\n", NULL);*/

    /*char *s;
    int my = ft_printf("%s\n", s);
    int real =  printf("%s\n", s);*/

    /*int my = ft_printf("%p\n", NULL);
    int real =  printf("%p\n", NULL);*/

    /*int my = ft_printf("%p\n", (void *)0x7ffee3bff618);
    int real =  printf("%p\n", (void *)0x7ffee3bff618);*/

    /*int my = ft_printf("%d\n", -2147483648);
    int real =  printf("%d\n", -2147483648);*/

    /*int my = ft_printf("%d\n", 2147483647);
    int real =  printf("%d\n", 2147483647);*/

    /*int my = ft_printf("%d\n", -2147483649);
    int real =  printf("%d\n", -2147483649);*/

    /*int my = ft_printf("%d\n", 2147483648);
    int real =  printf("%d\n", 2147483648);*/

    /*int my = ft_printf("%i\n", -2147483648);
    int real =  printf("%li\n", -2147483648);*/

    /*int my = ft_printf("%i\n", 2147483647);
    int real =  printf("%i\n", 2147483647);*/

    /*int my = ft_printf("%i\n", -2147483649);
    int real =  printf("%i\n", -2147483649);*/

    /*int my = ft_printf("%i\n", 2147483648);
    int real =  printf("%i\n", 2147483648);*/

    /*int my = ft_printf("%u\n", 0);
    int real =  printf("%u\n", 0);*/

    /*int my = ft_printf("%u\n", 4294967295);
    int real =  printf("%lu\n", 4294967295);*/

    /* int my = ft_printf("%u\n", -1);
    int real =  printf("%u\n", -1); */

    /* int my = ft_printf("%x\n", 0);
    int real =  printf("%x\n", 0); */
    
    /*int my = ft_printf("%x\n", (unsigned int) 4294967295);
    int real =  printf("%x\n", (unsigned int) 4294967295);*/

    /*int my = ft_printf("%x\n", -1);
    int real =  printf("%x\n", -1);*/

    /*int my = ft_printf("%X\n", 23234251);
    int real =  printf("%X\n", 23234251);*/

    /*int my = ft_printf("%%\n");
    int real =  printf("%%\n");*/

    /*int my = ft_printf("%v");
    int real =  printf("%v");*/

    /* int my = ft_printf(" NULL %s NULL ", NULL);
    int real =  printf(" NULL %s NULL ", (char*) 0);
 */
    int my = ft_printf(" %x ", 17);
    int real =  printf(" %x ", 17);

    printf("my: %d\n", my);
    printf("real: %d\n", real);
}
