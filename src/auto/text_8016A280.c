// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A2850[];
extern void fn_8033FF20(void *);
extern void *memset(void *, int, unsigned long);
void *fn_8016A280(char *self)
{
    fn_8033FF20(self);
    *(char **)self = lbl_804A2850;
    memset(self + 0x60, 0, 0xE0);
    *(char *)(self + 0x5C) = 0;
    *(char *)(self + 0x8) = 0;
    *(unsigned int *)(self + 0x24) = 0;
    *(unsigned int *)(self + 0x20) = 0;
    *(unsigned int *)(self + 0x1C) = 0;
    *(unsigned int *)(self + 0x18) = 0;
    *(unsigned int *)(self + 0x14) = 0;
    *(unsigned int *)(self + 0x10) = 0;
    *(unsigned int *)(self + 0x3C) = 0;
    *(unsigned int *)(self + 0x38) = 0;
    *(unsigned int *)(self + 0x34) = 0;
    *(unsigned int *)(self + 0x30) = 0;
    *(unsigned int *)(self + 0x2C) = 0;
    *(unsigned int *)(self + 0x28) = 0;
    *(unsigned int *)(self + 0x58) = 0;
    *(unsigned int *)(self + 0x54) = 0;
    *(unsigned int *)(self + 0x50) = 0;
    *(unsigned int *)(self + 0x4C) = 0;
    *(unsigned int *)(self + 0x48) = 0;
    *(unsigned int *)(self + 0x44) = 0;
    *(unsigned int *)(self + 0x40) = 0;
    return self;
}
