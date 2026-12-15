CC := clang
CFLAGS := -std=c17 -Wall
SRCS := $(wildcard src/*.c)
OBJS := $(patsubst src/%.c,build/%.o,$(SRCS))

build/http-server: $(OBJS)
	$(CC) $^ -o $@
build/%.o: src/%.c Makefile | build/
	$(CC) $(CFLAGS) -c $< -o $@
build/: 
	mkdir -p $@

