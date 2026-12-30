# HTTP Server in C

A lightweight HTTP server built from scratch in C, with a focus on understanding low-level programming, networking, and the HTTP protocol.

## Project Goals

- Gain practical experience with C and manual memory management.
- Understand TCP sockets and HTTP/1.1.
- Learn and apply Test-Driven Development (TDD).
- Establish a structured development workflow using GitHub Issues, feature branches, pull requests, and continuous integration.

## Development Approach

This project follows the Red-Green-Refactor cycle of Test-Driven Development:

1. **Red:** Write a failing test.
2. **Green:** Implement the minimum functionality required to pass the test.
3. **Refactor:** Improve the implementation while keeping all tests passing.

## Project Structure

| Directory | Purpose |
|---|---|
| `src/` | Source files and implementations |
| `include/` | Header files and interfaces |
| `tests/` | Automated tests and custom test runner |
| `build/` | Generated build artifacts (not tracked by Git) |

## Prerequisites

- Clang
- GNU Make
- A C17-compatible development environment

The project is currently developed and tested on macOS (ARM64). Linux compatibility will be verified through continuous integration.

## Building the Project

Compile and link the application:

```sh
make
```

Run the executable:

```sh
./build/http-server
```

Remove all generated build artifacts:

```sh
make clean
```

## Build System

The project uses a custom Make-based build system with the following features:

- C17 language standard.
- Compiler warnings enabled.
- Automatic source and test file discovery.
- Separate compilation and linking.
- Incremental builds.
- Automatic build directory creation.
- Automatic header dependency tracking.
- Handling of removed or renamed header files.
- Centralized compiler configuration.
- Separate application and test executables.
- Shared application modules between the server and test runner.
- Dedicated build, test, and clean targets.

A clean build is recommended after removing source files.

## Testing Environment

The project includes a lightweight custom testing framework written in C, without external testing libraries.

### Features

- Custom assertion functions.
- Individual test functions.
- Generic test execution using function pointers.
- Dynamic test case registration through an array.
- Individual PASS and FAIL reporting.
- Summary of successful and failed tests.
- Exit codes for automated failure detection.
- Independent test executable.
- Automatic linking of application modules, excluding the application entry point.

### Running Tests

Build and execute the entire test suite:

```sh
make test
```

Example output:

```text
HTTP Server - Test Suite
Equal integers [PASS]
Different integers [PASS]
2x [PASS]
0x [FAIL]
```

The test runner returns a successful exit status when all tests pass and a failure status when at least one test fails.

This allows the test suite to be integrated into automated continuous integration workflows.

## Development Roadmap

### Milestone 0 – Project Foundation

- [x] Bootstrap project structure
- [x] Implement build system
- [x] Implement testing environment
- [ ] Set up continuous integration

## Project Status

**Early development – Project Foundation**

The project structure, build system, and custom testing environment have been established.

The next step is to implement continuous integration before developing the actual HTTP server functionality.
