#ifndef PL_ENTRY_H_70F10D7F
#define PL_ENTRY_H_70F10D7F

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "opencode-2026-3a83ce99"
#define PL_VER "2.6.7"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
