#include <stdio.h>
#include <unistd.h>

int main() {
	char pwd[1024];
	if(!getcwd(pwd, sizeof(pwd)) return 1;
	FILE *f = fopen("pwd-log.log", "w");
	if (!f) return 1;
	printf("%s\n", pwd);
	fprintf(f, "%s\n", pwd);
	fclose(f);
	return 0;
}
