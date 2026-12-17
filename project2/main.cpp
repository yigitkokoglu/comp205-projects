#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]) {
    if(argc < 3) {
        printf("Usage: ./textstat <file> <option> ...\n");
        return 1;

    } else if(strcmp(argv[2], "-c") == 0) {
        if(argc != 3) {
            printf("Usage: ./textstat <file> -c\n");
            return 1;
        }

    } else if(strcmp(argv[2], "-f") == 0) {
        
        if(argc != 4) {
            printf("Usage: ./textstat <file> -f <word>\n");
            return 1;
        }

    } else if(strcmp(argv[2], "-t") == 0) {

        if(argc != 4) {
            printf("Usage: ./textstat <file> -t <N>\n");
            return 1;
        }

    } else if(strcmp(argv[2], "-r") == 0) {

        if(argc != 5) {
            printf("  ./textstat <file> -r <old> <new>\n");
            return 1;
        }

    } else if(strcmp(argv[2], "-h") == 0) {
        
        if(argc != 3) {
            printf("  ./textstat <file> -h\n");
            return 1;
        }

    } else {
        printf("Usage: ./textstat <file> <option> ...\n");
        return 1;
    }


}