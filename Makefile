CC := clang
CFLAGS := -std=c17 -Wall
CPPFLAGS := -I include/ -MMD -MP
SRCS := $(wildcard src/*.c)
OBJS := $(patsubst src/%.c,build/%.o,$(SRCS))
DEPS := $(patsubst build/%.o,build/%.d,$(OBJS))

build/http-server: $(OBJS)
	$(CC) $^ -o $@
build/%.o: src/%.c Makefile | build/
	$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@
build/: 
	mkdir -p $@

.PHONY: clean
clean: 
	rm -rf build/

-include $(DEPS)

