#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>


char **fn(char **av)
{
    char **str;
    int i = 0;
    int j;
    str = malloc(10000);
    while(av[i])
    {
        j = 0;
        str[i] = malloc(1000);
        while (av[i][j])
        {
            str[i][j] = av[i][j];
            j++;
        }
        str[i][j] ='\0';
        i++;
    }
    // *str = malloc(10000);
    // str[0] = "allo";
    // str[1] = "bocal";
    str[i] = NULL;
    return (str);
}

int main(int ac, char **av)
{
    char **argv = fn(av + 1);

    while (*argv)
    {
        printf("*argv: %s\n", *argv);
        argv++;
    }
    printf("%zd",(size_t)-1);
}

#include <stdio.h>
#include <signal.h>
#include <unistd.h>

void handle_sigterm(int sig) {
    printf("\nallo tokyo..\n");/////////
    _exit(0);  // Safely exit
}

void handle_sigterm2(int sig) {
    printf("\n arfoud 1337  ...%d\n", sig);
    _exit(0);  // Safely exit
}

void handle_sigterm1(int sig) {
    printf("\nReceived SIGTERM, cleaning up and exiting...\n");
    _exit(0);  // Safely exit
}

typedef void (*sighandler_t)(int);
typedef int (*allo)(int);

int main() {
    sighandler_t a;
	signal(2, handle_sigterm);
	signal(2, handle_sigterm2);
    a = signal(2, handle_sigterm1);
    // printf("address of the function handle_sigterm1		: %p\n", handle_sigterm1);
	// printf("address of funtion %p and a %p\n", handle_sigterm, a);
    // printf("address of inside a				: %p\n", *a);
    // printf("address what a points to			: %p\n", a);
    a(42);
    // while (1) {
    //     printf("hhhhhhhhhhhhhhhhhhhhhhhhhhhhhhhhhhhhhhh: %d\n",getpid());
    //     printf("Running... Send SIGTERM to stop\n");
    //     sleep(2);
    // }
    return 0;
}
