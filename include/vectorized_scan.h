```c
#ifndef VECTORIZED_SCAN_H
#define VECTORIZED_SCAN_H

#include <stdint.h>
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

typedef struct {
    const char *table_name;
    const char *column_name;
    int32_t *int32_values;
    int64_t *int64_values;
    float *float_values;
    double *double_values;
    char **string_values;
} vectorized_scan_t;

int vectorized_scan_init(vectorized_scan_t *scan, const char *table_name, const char *column_name);
void vectorized_scan_destroy(vectorized_scan_t *scan);

#endif // VECTORIZED_SCAN_H
```