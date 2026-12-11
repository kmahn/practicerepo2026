#include <stdio.h>
#include <unistd.h>

int main() {
	char pwd[1024];
	if(!getcwd(pwd, sizeof(pwd)) return 1;
	printf("%s\n", pwd);
	return 0;
}
