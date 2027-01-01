#ifndef PL_ENTRY_H_0DEAE4F4
#define PL_ENTRY_H_0DEAE4F4

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "context7-2026-0bcc5417"
#define PL_VER "4.9.22"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
