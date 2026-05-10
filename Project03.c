#include <stdio.h>
#include <stdlib.h>

struct PDF_Header {
    char signature[5]; 
    char version[3];   
};

int main() {
    FILE *fh = fopen("DSS_ Lec 8 Risk_Management 2.pdf", "rb");
    if (fh == NULL) {
        printf("Error: File not found.\n");
        return 1;
    }

    struct PDF_Header *header = malloc(sizeof(struct PDF_Header));

    fread(header, sizeof(struct PDF_Header), 1, fh);

    printf("--- PDF Header Info ---\n");
    
    if (header->signature[0] == '%' && header->signature[1] == 'P') {
        printf("File Type: Valid PDF\n");
        printf("Version  : %c.%c\n", header->version[0], header->version[2]);
    } else {
        printf("Not a standard PDF file.\n");
    }

    free(header);
    fclose(fh);

    return 0;
}