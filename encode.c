#include <stdio.h>
#include <string.h>
#include "encode.h"
#include "types.h"

/* Function Definitions */

/* Identify the operation type (encode or decode) */
OperationType check_operation_type(char **argv)
{
    if(strcmp(argv[1], "-e") == 0)
    {
        return e_encode;
    }
    else if(strcmp(argv[1], "-d") == 0)
    {
        return e_decode;
    }
    else
    {
        return e_unsupported;
    }
}

/* Validate the encoding command-line arguments */
Status read_and_validate_encoding_args(char **argv, EncodeInfo *encInfo)
{
    if(argv[2] == NULL)
    {
        fprintf(stderr, "ERROR: Source file does not exists\n");
        return e_failure;
    }
    else if(strstr(argv[2], ".bmp") == NULL)
    {
        fprintf(stderr, "ERROR: Source file extension must be .bmp\n");
        return e_failure;
    }
    else if(strstr(argv[2], ".bmp") != NULL)
    {
        encInfo->src_image_fname = argv[2];

        if(argv[3] == NULL)
        {
            fprintf(stderr, "ERROR: Secret file does not exists\n");
            return e_failure;
        }
        else if(strstr(argv[3], ".txt") == NULL)
        {
            fprintf(stderr, "ERROR: Secret file extension must be .txt\n");
            return e_failure;
        }
        else if(strstr(argv[3], ".txt") != NULL)
        {
            encInfo->secret_fname = argv[3];
            e_success;

            if(argv[4] == NULL)
            {
                fprintf(stderr, "ERROR: Steganography file does not exist\n");
                return e_failure;
            }
            else if(strstr(argv[4], ".bmp") == NULL)
            {
                fprintf(stderr, "ERROR: Steganography file extension must be .bmp\n");
                return e_failure;
            }
            else if(strstr(argv[4], ".bmp") != NULL)
            {
                return e_success;
            }
            else
            {
                e_failure;
            }
        }
        else
        {
            e_failure;
        }
    }
    else
    {
        e_failure;
    }
}