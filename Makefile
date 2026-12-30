CC := clang
CFLAGS := -std=c17 -Wall
CPPFLAGS := -I include/ -MMD -MP
SRCS := $(wildcard src/*.c)
TEST_SRCS := $(wildcard tests/*.c)
OBJS := $(patsubst src/%.c,build/%.o,$(SRCS))
TEST_OBJS := $(patsubst tests/%.c,build/%.o,$(TEST_SRCS))
DEPS := $(patsubst build/%.o,build/%.d,$(OBJS) $(TEST_OBJS))
CORE_OBJS := $(filter-out build/main.o, $(OBJS))

build/http-server: $(OBJS)
	$(CC) $^ -o $@
build/test-runner: $(TEST_OBJS) $(CORE_OBJS)
	$(CC) $^ -o $@
build/%.o: src/%.c Makefile | build/
	$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@
build/%.o: tests/%.c Makefile | build/
	$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@
build/: 
	mkdir -p $@

.PHONY: clean test
clean: 
	rm -rf build/

test: build/test-runner
	./build/test-runner

-include $(DEPS)

