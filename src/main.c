#include <ctype.h>
#include <stddef.h>
#include <stdio.h>

int main(int argc, char *argv[])
{
	if (argc < 2) {
	    printf("Usage: %s <filename>\n", argv[0]);
		return 1;
	}

	FILE *f = fopen(argv[1], "rb");	
		
	if (f == NULL) {
		perror("fopen");
		return 1;
	}

	size_t bytes_read;
	size_t offset = 0;

	unsigned char buffer[16];
	
	while ((bytes_read = fread(buffer, 1, sizeof(buffer), f)) > 0)
{
		printf("%04zx ", offset);
		
		for (size_t i = 0; i < bytes_read; i++) {
			if (i < bytes_read) {
			printf("%02X ", buffer[i]);
		} else {
			printf("	");
		}
		if(i == 7){
			printf(" ");
		}
	}
		printf(" |");
		for (size_t i = 0; i < bytes_read; i++) {
			if (isprint(buffer[i])) {
				printf("%c ", buffer[i]);	
			} else {
				printf(" .");
			}	
		}
		printf("|\n");
		offset += bytes_read;
}
    // printf("%08zx\n", offset);

	fclose(f);
	return 0;
}
