#ifndef TYPES_H
#define TYPES_H

/* Create an alias for unsigned int */
typedef unsigned int uint;

/* Define status for successful and failure operations */
typedef enum
{
    e_success,
    e_failure
} Status;

/* Define the type of operation to be performed */
typedef enum
{
    e_encode,
    e_decode,
    e_unsupported
} OperationType;

#endif