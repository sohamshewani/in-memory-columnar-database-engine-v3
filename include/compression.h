```c
#ifndef COMPRESSION_H
#define COMPRESSION_H

#include <stdint.h>
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

int compress_dictionary(const void *data, size_t size, void **compressed_data, size_t *compressed_size);
int decompress_dictionary(void *compressed_data, size_t compressed_size, void *data, size_t *size);

#endif // COMPRESSION_H
```