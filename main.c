#include <stdio.h>
#include <signal.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>

// void handle_sigterm(int sig) {
//     printf("\nallo tokyo..\n");/////////
//     _exit(0);  // Safely exit
// }

// void handle_sigterm2(int sig) {
//     printf("\n arfoud 1337  ...%d\n", sig);
//     _exit(0);  // Safely exit
// }

// void handle_sigterm1(int sig) {
//     printf("\nReceived SIGTERM, cleaning up and exiting...\n");
//     _exit(0);  // Safely exit
// }

// typedef void (*sighandler_t)(int);

// int main() {
//     sighandler_t a;
//     // sighandler_t b;
//     // a = printf;
//     // a("done2\n");
// 	signal(2, handle_sigterm2);
//     a = signal(SIGUSR1, handle_sigterm1);
//     // pause();
//     // printf("address of the function handle_sigterm1		: %p\n", handle_sigterm1);
// 	// printf("address of funtion %p and a %p\n", handle_sigterm, a);
//     // printf("address of inside a				: %p\n", *a);
//     // printf("address what a points to			: %p\n", a);
//     // a(42);hkk
//     while (1) {
//     //     printf("hhhhhhhhhhhhhhhhhhhhhhhhhhhhhhhhhhhhhhh: %d\n",getpid());
//     //     printf("Running... Send SIGTERM to stop\n");
//     }
//     return 0;
// }

// int    main(int ac, char **av)
// {
//     char *a;
//     char *b;
//     a = malloc(2);
//     b = malloc(3);
//     a[0]='1';
//     a[1]='2';
//     a = b;
//     printf("%s",a);
//     free(a);
//     free(b);
// }

// void my(char *d)
// {
//     d = "allo";
//     printf("%s\n",d);
//     d = "arfoud";
//     printf("%s\n",d);
// }

// int main() 
// {
//     char *a;
//     a = "bocal";
//     my(a);
//     printf("%s\n",a); // allo
//     return 0;
// }

void	send_byte(char c)
{
	int byte;
	int bit;
	byte = 7;
	while(byte >= 0)
	{
		bit = c >> byte & 1;
		if (bit == 0)
            write(1,"0",1);
		else
			write(1,"1",1);
		byte--;
	}
}


int main()
{
    char b = 0b00000010;
    //         87654321
    //         12345678
   
    send_byte(a);
    
}











