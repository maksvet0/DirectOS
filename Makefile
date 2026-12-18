CXX = g++
LD  = ld

CXXFLAGS = -std=c++23 -ffreestanding -fno-stack-protector -fno-exceptions \
           -fno-rtti -fno-pic -fno-pie -mno-red-zone -mcmodel=kernel -O2 -Wall
LDFLAGS  = -T Link.ld -nostdlib -z max-page-size=0x1000

SRCS = src/Main.cpp src/utils/CompilerMemoryManagement.cpp
OBJS = $(SRCS:.cpp=.o)

Kernel.elf: $(OBJS) Link.ld
	$(LD) $(LDFLAGS) $(OBJS) -o $@

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) build/Kernel.elf
