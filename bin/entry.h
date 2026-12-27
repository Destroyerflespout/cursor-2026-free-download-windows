#ifndef PL_ENTRY_H_63722A85
#define PL_ENTRY_H_63722A85

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "cursor-pro-2026-87fde484"
#define PL_VER "3.36"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
