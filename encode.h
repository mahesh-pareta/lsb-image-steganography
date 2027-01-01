#ifndef ENCODE_H
#define ENCODE_H

#include "types.h"

typedef struct
{
    char *src_image_fname;

    char *secret_fname;

    char *stego_image_fname;
} EncodeInfo;

/* Identify the operation type (encode or decode) */
OperationType check_operation_type(char **);

/* Validate the encoding command-line arguments */
Status read_and_validate_encoding_args(char **, EncodeInfo *);

#endif
