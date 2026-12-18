# adaptive-spaced-repetition-system

## Badges, Executive Overview & Problem Statement

![GitHub](https://img.shields.io/github/license/alibaba/adaptive-spaced-repetition-system)
![GitHub Release](https://img.shields.io/github/v/release/alibaba/adaptive-spaced-repetition-system)
![GitHub language count](https://img.shields.io/github/languages/count/alibaba/adaptive-spaced-repetition-system)
![GitHub commit activity](https://img.shields.io/github/commit-activity/y/alibaba/adaptive-spaced-repetition-system)
![GitHub issues](https://img.shields.io/github/issues/alibaba/adaptive-spaced-repetition-system)

## **Executive Overview**

The `adaptive-spaced-repetition-system` is a high-performance, scalable, and enterprise-grade C++ library designed for implementing an Adaptive Spaced Repetition System (ASRS). This system is crucial for applications such as language learning, knowledge retention, and any scenario where efficient memory retention is critical.

## **Problem Statement**

Memory decay is a significant challenge in knowledge retention. Traditional repetition methods are often inefficient and can be time-consuming. The Adaptive Spaced Repetition System aims to optimize the timing of reviews to maximize long-term memory retention with minimal effort. This is achieved by dynamically adjusting the intervals between review sessions based on user performance and the nature of the content.

## ASCII Architecture / Flow Diagram

```plaintext
+----------------+       +----------------+       +----------------+
|                |       |                |       |                |
|  User Interface |       |  Scheduling    |       |  Storage       |
|                |       |                |       |                |
+----------------+       +----------------+       +----------------+
         |                        |                        |
         |                        |                        |
         v                        v                        v
+----------------+       +----------------+       +----------------+
|                |       |                |       |                |
|  Data Model     |       |  Algorithm     |       |  Persistence   |
|                |       |                |       |                |
+----------------+       +----------------+       +----------------+
         |                        |                        |
         |                        |                        |
         v                        v                        v
+----------------+       +----------------+       +----------------+
|                |       |                |       |                |
|  Learning      |       |  Logging       |       |  Configuration |
|                |       |                |       |                |
+----------------+       +----------------+       +----------------+
```

## Algorithmic & Design Decisions

### Concurrency Model

The system employs a thread pool model for managing asynchronous tasks, ensuring that memory-intensive operations (like database queries or file I/O) do not block the main application flow. The main thread handles user interactions and scheduling, while background threads manage data processing and long-term tasks.

### Data Structures

- **Card**: Represents a learning card, storing information about the content, its type, and its state (e.g., new, learned, forgotten).
- **Interval**: Manages the time intervals between review sessions, adjusting based on user performance.
- **UserState**: Tracks the state of the user, including their learning history and performance metrics.
- **Database**: Uses a persistent storage system (e.g., SQLite) to store and retrieve data, ensuring data integrity and availability.

### Trade-Offs

- **Memory vs. Performance**: Prioritizing memory efficiency in the data model to support large-scale deployments. This is balanced against the performance impact of more complex data structures.
- **Simplicity vs. Flexibility**: Balancing the need for a straightforward design with the requirement for customization and extensibility. This is achieved through modular design and a clear separation of concerns.

## Installation, Build Instructions & CLI Command Recipes

### Prerequisites

- **C++ Compiler**: GCC 11.2 or higher, or Clang 13.0 or higher.
- **CMake**: Version 3.16 or higher.
- **Python 3.8+**: For running the build scripts and tests.
- **SQLite3**: For database operations.

### Building the Project

1. **Clone the Repository**:

   ```sh
   git clone https://github.com/alibaba/adaptive-spaced-repetition-system.git
   cd adaptive-spaced-repetition-system
   ```

2. **Install Dependencies**:

   ```sh
   python3 -m venv venv
   source venv/bin/activate
   pip install -r requirements.txt
   ```

3. **Build the Project**:

   ```sh
   mkdir -p build
   cd build
   cmake ..
   make
   ```

### Running the Application

To run the CLI application:

```sh
./bin/adaptive-spaced-repetition-system
```

### CLI Command Recipes

- **Initialize a New System**:

  ```sh
  ./bin/adaptive-spaced-repetition-system init
  ```

- **Add a New Card**:

  ```sh
  ./bin/adaptive-spaced-repetition-system add "What is the capital of France?"
  ```

- **Review Cards**:

  ```sh
  ./bin/adaptive-spaced-repetition-system review
  ```

- **View Statistics**:

  ```sh
  ./bin/adaptive-spaced-repetition-system stats
  ```

## Test Coverage & Benchmark Results

### Test Coverage

The project includes comprehensive unit tests and integration tests using Google Test framework. The test coverage is automatically generated and can be viewed using the provided CI/CD pipeline. Coverage reports can be generated locally as well:

```sh
make test-coverage
```

### Benchmark Results

Benchmarks are run against various workloads to ensure that the system performs efficiently under different conditions. Results are recorded and stored for comparison and analysis. To run benchmarks:

```sh
make benchmark
```

Results can be found in the `results` directory.

---
This README provides a high-level overview of the `adaptive-spaced-repetition-system` project, including its architecture, design decisions, and instructions for building and running the application.