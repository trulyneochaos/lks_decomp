#pragma use_lmw_stmw on
#pragma optimize_for_size on

#include "string.h"

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_8019B69C(char *self, int a);
void fn_801CAF1C(void *a, void *b, void *c, unsigned int d);
char *fn_8019B6DC(char *self, int a)
{
    char buf[0x20];
    void *r;

    memset(self + 0x928, 0, 0x258);
    r = fn_8019B69C(self, a);
    fn_801CAF1C(buf, r, self + 0x928, 0x258);
    return self + 0x928;
}
