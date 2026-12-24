#include "mem.h"

void mem_init(koolkrab_mem *m, uint8_t *buf, uint64_t size) {
    m->data = buf;
    m->box = size;
}

int mem_read_byte(const koolkrab_mem *m, uint64_t addr, uint8_t *out) {
    if (addr >= m->box) {
        return -1;
    }

    * out = m->data[addr];
    return 0;
}

int mem_write_byte(koolkrab_mem *m, uint64_t addr, uint8_t value) {
    if (addr >= m->box) {
        return -1;
    }

    m->data[addr] = value;
    return 0;
}

int mem_read(const koolkrab_mem *m, uint64_t addr, int n, uint64_t *out) {
    if ((uint64_t)n > m->box || addr > m->box - n) {
        return -1;
    }

    uint64_t value = 0;
    for (int i = 0; i < n; i++) {
        uint64_t byte = m->data[addr + i];
        byte = byte << (8 * i);
        value = value + byte;
    }

    * out = value;
    return 0;
}

int mem_write(koolkrab_mem *m, uint64_t addr, int n, uint64_t value) {
    if ((uint64_t)n > m->box || addr > m->box - n) {
        return -1;
    }

    for (int i = 0; i < n; i++) {
        m->data[addr + i] = (uint8_t)(value >> (8 * i));
    }

    return 0;
}
