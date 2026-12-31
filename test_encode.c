#include <stdio.h>
#include "encode.h"
#include "types.h"

int main(int argc, char **argv)
{
    if(argc < 2)
    {
        fprintf(stderr, "ERROR: Missing operation argument\n");
        return e_failure;
    }

    int operation_type = check_operation_type(argc, argv);

    if(operation_type == e_encode)
    {
        printf("SUCCESS: Encoding operation selected\n");

        //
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