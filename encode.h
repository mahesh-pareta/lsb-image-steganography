#ifndef ENCODE_H
#define ENCODE_H

#include "types.h"

typedef struct
{
    char *src_image_fname;
    FILE *fptr_src_image;

    char *secret_fname;
    FILE *fptr_secret_file;

    char *stego_image_fname;
    FILE *fptr_stego_image;

} EncodeInfo;

/* Identify the operation type (encode or decode) */
OperationType check_operation_type(char **);

/* Validate the encoding command-line arguments */
Status read_and_validate_encoding_args(char **, EncodeInfo *);

/* Perfor the encoding */
Status do_encode(char **, EncodeInfo *);

/* Open the files and initialize */
Status open_files(char **, EncodeInfo *);

#endif
