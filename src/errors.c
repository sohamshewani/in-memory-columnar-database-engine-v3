```c
#include "errors.h"
#include <stdio.h>
#include <stdlib.h>

void handle_error(int error_code) {
    switch (error_code) {
    case COLUMNAR_OK:
        break;
    case COLUMNAR_ERROR:
        fprintf(stderr, "Error: General error\n");
        break;
    case COLUMNAR_ERROR_MEMORY_ERROR:
        fprintf(stderr, "Error: Memory allocation failure\n");
        break;
    case COLUMNAR_ERROR_NOT_FOUND:
        fprintf(stderr, "Error: Data not found\n");
        break;
    case COLUMNAR_ERROR_TABLE_NOT_FOUND:
        fprintf(stderr, "Error: Table not found\n");
        break;
    case COLUMNAR_ERROR_COLUMN_NOT_FOUND:
        fprintf(stderr, "Error: Column not found\n");
        break;
    case COLUMNAR_ERROR_READ_ERROR:
        fprintf(stderr, "Error: Read error\n");
        break;
    default:
        fprintf(stderr, "Error: Unknown error\n");
    }
}
```