#include <stdio.h>
#include "encode.h"
#include "types.h"

int main(int argc, char **argv)
{
    EncodeInfo encInfo;

    if(argc < 2)
    {
        fprintf(stderr, "ERROR: Missing operation argument\n");
        return e_failure;
    }

    int operation_type = check_operation_type(argv);
    if(operation_type == e_encode)
    {
        printf("SUCCESS: Encoding operation selected\n");

        if(read_and_validate_encoding_args(argv, &encInfo) == e_success)
        {
            printf("SUCCESS: Encoding arguments validated\n");

            if(do_encode(argv, &encInfo) == e_success)
            {
                printf("SUCCESS: Encoding completed successfully\n");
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
    else if(operation_type == e_decode)
    {
        printf("SUCCESS: Decoding operation selected\n");

        //
    }
    else
    {
        fprintf(stderr, "ERROR: Invalid operation selected\n");
        return e_failure;
    }

    return e_success;
}