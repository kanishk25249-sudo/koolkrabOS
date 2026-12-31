#include <stdio.h>
#include "cpu.h"
#include "mem.h"
#include "run.h"

int main(void) {
    static uint8_t data[4096];
    FILE *f = fopen("programs/sum.bin", "rb");
    if (f == NULL) {
        printf("cannot open program\n");
        return 1;
    }
    size_t n = fread(data, 1, sizeof data, f);
    fclose(f);

    static cpu_regs_state c;
    koolkrab_mem m = {
        data,
        sizeof data
    };
    cpu_init(&c);
    c.mem = &m;

    int r = cpu_run(&c, 100);
    printf("bytes %zu, stop %d, r14 = %llu\n", n, r, (unsigned long long)cpu_read_gr(&c, 14));
    printf("koolkrabOS\n");
    return 0;
}
