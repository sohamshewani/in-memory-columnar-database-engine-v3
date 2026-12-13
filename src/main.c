```c
#include "columnar.h"
#include "types.h"
#include "errors.h"
#include "vectorized_scan.h"
#include "compression.h"

int main() {
    ColumnarDatabase *db = columnar_create();
    if (!db) {
        handle_error(COLUMNAR_ERROR_MEMORY_ERROR);
        return 1;
    }

    // Add data to the database
    int ret = columnar_add(db, "table1", "column1", "data", 5);
    if (ret != COLUMNAR_OK) {
        handle_error(ret);
        columnar_destroy(db);
        return 1;
    }

    // Scan data
    vectorized_scan_t scan;
    ret = vectorized_scan_init(&scan, "table1", "column1");
    if (ret != 0) {
        handle_error(ret);
        columnar_destroy(db);
        return 1;
    }

    // Destroy scan
    vectorized_scan_destroy(&scan);

    // Destroy database
    columnar_destroy(db);

    return 0;
}
```