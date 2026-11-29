#include "string.h"
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void fn_8005EEC8(void);

void fn_8005EFB8(void)
{
    fn_8005EEC8();
}

void fn_8005EFBC(char* self, char v)
{
    self[0x1f04] = v;
}

void fn_8005EFC4(char* self, char v)
{
    self[0x1f05] = v;
}

void* fn_8005EFCC(char* self, int i)
{
    return self + 0x2ba3c + i * 4;
}

void fn_8005EFE0(char* self)
{
    memset(self + 0x2ba3c, 0, 0x100);
}

