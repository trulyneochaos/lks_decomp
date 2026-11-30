// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_804A6B50[];
extern const float lbl_8055C0C8;
void fn_8020C99C(char *p)
{
    *(void **)p = &lbl_804A6B50;
    *(float *)(p + 0xc) = lbl_8055C0C8;
    *(float *)(p + 0x10) = lbl_8055C0C8;
    *(float *)(p + 0x14) = lbl_8055C0C8;
    *(int *)(p + 4) = -1;
    *(short *)(p + 8) = -1;
    *(short *)(p + 0x1a) = -1;
    *(short *)(p + 0x1c) = -1;
    *(short *)(p + 0x1e) = -1;
    *(char *)(p + 0x19) = 2;
    *(char *)(p + 0x18) = 0;
    *(char *)(p + 0x20) = -1;
    *(short *)(p + 0x22) = 0;
    *(short *)(p + 0x24) = 0;
    *(int *)(p + 0x28) = 0;
}

void fn_8020C9F4(char *p)
{
    *(int *)(p + 4) = -1;
    *(short *)(p + 8) = -1;
    *(short *)(p + 0x1a) = -1;
    *(short *)(p + 0x1c) = -1;
    *(short *)(p + 0x1e) = -1;
    *(char *)(p + 0x19) = 2;
    *(char *)(p + 0x18) = 0;
    *(char *)(p + 0x20) = -1;
    *(short *)(p + 0x22) = 0;
    *(short *)(p + 0x24) = 0;
    *(int *)(p + 0x28) = 0;
}
