#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* memset(void*, int, unsigned int);
void* fn_802F0FDC(char* self)
{
    *(int*)(self + 0x0) = 0;
    *(int*)(self + 0x14) = 0;
    *(int*)(self + 0x10) = 0;
    *(int*)(self + 0x8) = 0;
    *(int*)(self + 0x4) = 0;
    *(char*)(self + 0xc) = 0;
    memset(self + 0x18, 0, 0x40);
    memset(self + 0x58, 0, 0x40);
    *(int*)(self + 0x9c) = 0;
    *(int*)(self + 0x98) = 0;
    return self;
}
