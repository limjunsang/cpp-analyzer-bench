CXX := clang++
CXXFLAGS := -std=gnu++17 -g -O0 -pthread -I. -D_GLIBCXX_NO_ASSERTIONS

SRCS := main.cpp $(wildcard cases/*/*.cpp)
HDRS := cases.h $(wildcard cases/*/*.h)

.PHONY: all asan tsan plain clean

all: asan tsan plain

asan: build/asan/seeded
tsan: build/tsan/seeded
plain: build/plain/seeded

build/asan/seeded: $(SRCS) $(HDRS)
	@mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) -fsanitize=address,undefined -fno-omit-frame-pointer $(SRCS) -o $@

build/tsan/seeded: $(SRCS) $(HDRS)
	@mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) -fsanitize=thread $(SRCS) -o $@

build/plain/seeded: $(SRCS) $(HDRS)
	@mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) $(SRCS) -o $@

clean:
	rm -rf build
