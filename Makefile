CC ?= gcc
CFLAGS ?= -O2 -Wall -Wextra
LDLIBS = -lnetsnmpagent -lnetsnmpmibs -lnetsnmp
TARGET = build/ritual-agentx
SOURCE = src/agentx/ritual-agentx.c
.PHONY: all clean run
all: $(TARGET)
$(TARGET): $(SOURCE)
	mkdir -p build
	$(CC) $(CFLAGS) $(SOURCE) -o $(TARGET) $(LDLIBS)
run: all
	./$(TARGET)
clean:
	rm -rf build
