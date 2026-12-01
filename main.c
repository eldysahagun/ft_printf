#include  "ft_printf.h"

int main()
{

	int count = ft_printf("Printed with ft_printf: Hello, %s! You have %d new messages.\n", "Alice", 5);
	int countorig =printf("Printed with printf: Hello, %s! You have %d new messages.\n", "Alice", 5);
	ft_printf("Total characters printed with ft_printf: %d\n", count);
	printf("Total characters printed with printf: %d\n", countorig);

	int a=10;
	printf("\n\n");
	printf("l'indirizzo printf %p\n",&a);
	ft_printf("l'indirizzo ft_printf %p\n",&a);

	printf("\n\n");
	printf("print i printf %i\n",1234);
	ft_printf("print i ft_printf %i\n",1234);

	printf("\n\n");
	printf("print d  printf %d\n ",1234);
	ft_printf("print d ft_printf %d\n",1234);

	printf("\n\n");
	//printf("print d  printf %r \n");
	ft_printf("print d ft_printf %r \n");

	printf("-0.");
	ft_printf("-0.");
	return 0;	
}