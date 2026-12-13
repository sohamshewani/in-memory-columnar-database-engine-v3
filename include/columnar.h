```c
#ifndef COLUMNAR_H
#define COLUMNAR_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>
#include <inttypes.h>

#include "types.h"
#include "errors.h"
#include "vectorized_scan.h"
#include "compression.h"

typedef struct {
    uint32_t version;
    void *data;
    size_t size;
} ColumnarDatabase;

ColumnarDatabase *columnar_create(void);
void columnar_destroy(ColumnarDatabase *db);
int columnar_add(ColumnarDatabase *db, const char *table_name, const char *column_name, const void *data, size_t size);
int columnar_get(ColumnarDatabase *db, const char *table_name, const char *column_name, void *data, size_t *size);
int columnar_scan(ColumnarDatabase *db, const char *table_name, const char *column_name, vectorized_scan_t *scan);

#endif // COLUMNAR_H
```