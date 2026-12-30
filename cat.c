#include <stdio.h>
#include <string.h>

/* copies input_file content in output_file */
void copy_file(FILE *input_file, FILE *output_file)
{
    int c; 

    while((c = fgetc(input_file)) != EOF) {
        fputc(c, output_file);
    }
}

int main(int argc, char **argv) 
{   
    FILE *fp;

    /* show usage if user doesn't give any argument*/
    if(argc == 1) {
        fprintf(stderr, "%s", "Usage: cat <filename.txt>\n");
        return 1;
    }

    /* 
    simplest case: cat followed by filename
    copy file content to stdout 
    */
    if(argc == 2) {
        fp = fopen(argv[1], "r");

        if(fp == NULL) {
            fprintf(stderr, "Error: file %s not found\n", argv[1]);
            fclose(fp);
            return 1;
        }

        copy_file(fp, stdout);
        fclose(fp);
    }

    return 0;
}