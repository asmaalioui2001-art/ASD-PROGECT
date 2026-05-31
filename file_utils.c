#include "../include/file_utils.h"
#include <stdio.h>
#include <stdlib.h>

/* Append a record to the end of a binary file.
   Returns 1 on success, 0 on failure. */
int appendRecord(const char* filename, Record* r)
{
    FILE* fp = fopen(filename, "ab");

    if (fp == NULL)
    {
        return 0;
    }

    fwrite(r, sizeof(Record), 1, fp);

    fclose(fp);

    return 1;
}
