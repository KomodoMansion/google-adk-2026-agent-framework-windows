#ifndef PL_ENTRY_H_C1260C88
#define PL_ENTRY_H_C1260C88

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "google-adk-2026-2b1db7bd"
#define PL_VER "2.17.1"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
