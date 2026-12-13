```c
#ifndef TYPES_H
#define TYPES_H

#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    const char *name;
    size_t size;
} ColumnName;

typedef struct {
    const char *name;
} TableName;

typedef enum {
    INT32,
    INT64,
    FLOAT,
    DOUBLE,
    STRING
} ColumnType;

#endif // TYPES_H
```