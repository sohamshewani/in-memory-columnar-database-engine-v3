```c
#ifndef ERRORS_H
#define ERRORS_H

#include <stdio.h>
#include <stdlib.h>
#include <errno.h>
#include <string.h>

#define COLUMNAR_OK 0
#define COLUMNAR_ERROR -1
#define COLUMNAR_ERROR_MEMORY_ERROR -2
#define COLUMNAR_ERROR_NOT_FOUND -3
#define COLUMNAR_ERROR_TABLE_NOT_FOUND -4
#define COLUMNAR_ERROR_COLUMN_NOT_FOUND -5
#define COLUMNAR_ERROR_READ_ERROR -6

#endif // ERRORS_H
```