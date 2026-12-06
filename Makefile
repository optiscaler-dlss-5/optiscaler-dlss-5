CC ?= cc
CFLAGS ?= -O2 -Wall -Wextra -std=c11

all: opti_gate

opti_gate: src/opti_gate.c src/nvapi_bridge.h
	$(CC) $(CFLAGS) src/opti_gate.c -o opti_gate

clean:
	rm -f opti_gate
