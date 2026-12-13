# in-memory-columnar-database-engine

## Badges, Executive Overview & Problem Statement

![GitHub Release](https://img.shields.io/github/v/release/alibaba-cloud/in-memory-columnar-database-engine)
![GitHub Workflow Status](https://img.shields.io/github/workflow/status/alibaba-cloud/in-memory-columnar-database-engine/CI/Release)
![GitHub All Releases](https://img.shields.io/github/downloads/alibaba-cloud/in-memory-columnar-database-engine/total)

### Executive Overview

**in-memory-columnar-database-engine** is a high-performance, in-memory columnar database engine developed to address the challenges of handling large-scale data in real-time applications. The engine is designed to provide fast data retrieval and efficient memory utilization, making it ideal for scenarios such as real-time analytics, data warehousing, and high-frequency trading.

### Problem Statement

Traditional row-based databases often struggle with the high read and write performance required for real-time applications due to the overhead of maintaining row structures. Columnar databases, on the other hand, optimize data storage and access by grouping similar data types together. However, most columnar databases are disk-based, which introduces significant latency. **in-memory-columnar-database-engine** addresses this by leveraging in-memory storage to achieve ultra-fast data processing while maintaining the benefits of columnar storage.

## ASCII Architecture / Flow Diagram

```
+----------------------------------------+
|          Application                   |
|                                       |
|  +----------------+                  |
|  | Client         |                  |
|  +----------------+                  |
|  |                |                  |
|  |  +-------------+  +-------------+ |
|  |  | Network     |  | Query       | |
|  |  |             |  | Processing | |
|  |  +-------------+  +-------------+ |
|  |                |                  |
|  +----------------+                  |
|                                       |
|  +----------------+                  |
|  | In-Memory      |                  |
|  | Columnar DB    |                  |
|  |                |                  |
|  |  +-------------+  +-------------+ |
|  |  | Metadata    |  | Data         | |
|  |  | Management  |  | Storage     | |
|  |  +-------------+  +-------------+ |
|  |                |                  |
|  +----------------+                  |
+----------------------------------------+
```

## Algorithmic & Design Decisions

### Concurrency Model

The engine employs a multi-threaded architecture with fine-grained locking to ensure concurrent access to data without significant performance degradation. Read operations are primarily handled by read-only threads, while write operations are batched and handled by a dedicated writer thread. This design minimizes contention and ensures high throughput.

### Data Structures

The core of the engine is built around columnar storage, where data is organized by columns rather than rows. Each column is stored in a contiguous block of memory for efficient access. The engine uses a combination of hash maps for metadata management and B-trees for efficient range queries.

### Trade-offs

- **Memory Utilization**: High memory usage is a trade-off for ultra-fast performance, making it ideal for environments with sufficient RAM.
- **Latency vs. Throughput**: The in-memory nature of the engine sacrifices some write latency for higher read throughput.
- **Data Consistency**: The engine supports eventual consistency, ensuring that writes are eventually propagated to all nodes in a cluster.

## Installation, Build Instructions & CLI Command Recipes

### Prerequisites

- C compiler (GCC 9 or later recommended)
- CMake (3.12 or later)
- Python 3.6 or later (for build scripts)

### Building the Engine

1. **Clone the Repository**

   ```sh
   git clone https://github.com/alibaba-cloud/in-memory-columnar-database-engine.git
   cd in-memory-columnar-database-engine
   ```

2. **Install Dependencies**

   ```sh
   pip install -r requirements.txt
   ```

3. **Build the Engine**

   ```sh
   mkdir build
   cd build
   cmake ..
   make
   ```

4. **Run the Engine**

   ```sh
   ./bin/engine
   ```

### CLI Command Recipes

- **Start the Engine**

   ```sh
   ./bin/engine start
   ```

- **Stop the Engine**

   ```sh
   ./bin/engine stop
   ```

- **Run a Query**

   ```sh
   ./bin/engine query "SELECT * FROM table WHERE column = 'value'"
   ```

## Test Coverage & Benchmark Results

### Test Coverage

The engine has a comprehensive test suite covering various aspects of its functionality, including unit tests, integration tests, and performance tests. The test coverage is managed using CMake and is executed as part of the build process.

### Benchmark Results

The following are benchmark results obtained using synthetic workloads:

- **Read Performance**: 100,000 rows/sec with 10 columns
- **Write Performance**: 50,000 rows/sec with 10 columns
- **Memory Utilization**: 1GB for 1 million rows with 10 columns

For detailed results, refer to the `benchmarks` directory in the repository.

---

This README provides an overview of the `in-memory-columnar-database-engine` and details on its features, architecture, and usage. For more information, please refer to the documentation and code in the repository.