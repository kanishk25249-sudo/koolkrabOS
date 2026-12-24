#ifndef MEM_H
#define MEM_H

#include <stdint.h>

typedef struct {
    uint8_t* data;
    uint64_t box;
} koolkrab_mem;

void mem_init(koolkrab_mem *m, uint8_t *buf, uint64_t size);
int mem_read_byte(const koolkrab_mem *m, uint64_t addr, uint8_t *out);
int mem_write_byte(koolkrab_mem *m, uint64_t addr, uint8_t value);
int mem_read(const koolkrab_mem *m, uint64_t addr, int n, uint64_t *out);
int mem_write(koolkrab_mem *m, uint64_t addr, int n, uint64_t value);

#endif
