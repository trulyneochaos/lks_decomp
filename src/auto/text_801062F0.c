// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80064600(char *);
void *fn_801062F0(char *self) {
    fn_80064600(self + 0x28);
    *(char *)self = 3;
    *(int *)(self + 8) = 0;
    *(int *)(self + 4) = 0;
    *(int *)(self + 0x18) = 0;
    *(int *)(self + 0xc) = 0;
    *(int *)(self + 0x10) = 0;
    *(int *)(self + 0x14) = 0;
    *(int *)(self + 0x1c) = 0;
    *(int *)(self + 0x28) = 0;
    *(int *)(self + 0x2c) = 0;
    *(int *)(self + 0x30) = 0;
    *(int *)(self + 0x34) = 0;
    *(int *)(self + 0x24) = 0;
    *(char *)(self + 0x44) = 0;
    *(char *)(self + 0x45) = 0;
    return self;
}
