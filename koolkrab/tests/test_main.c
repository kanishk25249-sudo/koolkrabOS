#include <stdio.h>
#include <stdint.h>
#include "../src/bundle.h"
#include "../src/decode.h"
#include <assert.h>
#include "../src/cpu.h"
#include "../src/exec.h"

int main(void) {
    cpu_regs_state c;
    cpu_init(&c);
    assert(cpu_write_gr(&c, 5, 42) == 0);
    assert(cpu_read_gr(&c, 5) == 42);
    assert(cpu_write_gr(&c, 0, 99) == -1);
    assert(cpu_read_gr(&c, 0) == 0);

    cpu_init(&c);
    cpu_write_gr(&c, 2, 10);
    cpu_write_gr(&c, 3, 20);
    uint64_t s = (8ULL << 37) | (1ULL << 6) | (2ULL << 13) | (3ULL << 20);
    int rc = exec_add(&c, s);
    assert(rc == 0);
    assert(cpu_read_gr(&c, 1) == 30);
    printf("all tests passed !\n");
    return 0;
}
