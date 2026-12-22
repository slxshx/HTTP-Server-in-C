# HTTP Server in C

A lightweight HTTP server built from scratch in C, with a focus on understanding low-level programming, networking, and the HTTP protocol.

## Project Goals

- Gain practical experience with C and manual memory management.
- Understand TCP sockets and HTTP/1.1.
- Learn and apply Test-Driven Development (TDD).
- Establish a structured development workflow using GitHub Issues, feature branches, pull requests, and continuous integration.

## Development Approach

This project follows the Red-Green-Refactor cycle of Test-Driven Development. Features are developed incrementally, starting with tests before implementing the corresponding functionality.

## Project Structure

| Directory | Purpose |
|---|---|
| `src/` | Source files and implementations |
| `include/` | Header files and interfaces |
| `tests/` | Automated tests |
| `build/` | Generated build artifacts (not tracked by Git) |

## Prerequisites

- Clang
- GNU Make
- A C17-compatible development environment

The project is currently developed and tested on macOS (ARM64). Linux compatibility will be verified through continuous integration.

## Building the Project

Compile and link the application:

`make`

Run the executable:

`./build/http-server`

Remove all generated build artifacts:

`make clean`

## Build System

The project uses a custom Make-based build system with the following features:

- C17 language standard.
- Compiler warnings enabled.
- Automatic source file discovery.
- Separate compilation and linking.
- Incremental builds.
- Automatic build directory creation.
- Automatic header dependency tracking.
- Handling of removed or renamed header files.
- Centralized compiler configuration.
- Dedicated clean target.

## Development Roadmap

### Milestone 0 – Project Foundation

- [x] Bootstrap project structure
- [x] Implement build system
- [ ] Implement testing environment
- [ ] Set up continuous integration

## Project Status

**Early development – Project Foundation**

The project structure and build system have been established. The next step is to implement an automated testing environment before developing the actual HTTP server functionality.
