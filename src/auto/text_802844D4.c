// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
const float lbl_8055CFF8 = 1.0f;
const float lbl_8055CFFC = 0.0f;
void fn_80279730(char *);

void fn_802844D4(char *self, void *a, void *b)
{
    int i;

    fn_80279730(self);
    self[0xe9] = 0;
    self[0xea] = 0;
    *(float *)(self + 0xf0) = 1.0f;
    *(int *)(self + 0xf8) = 0;
    *(float *)(self + 0xfc) = 0.0f;
    *(float *)(self + 0xec) = 1.0f;
    *(int *)(self + 0x17c) = 0;
    *(void **)(self + 0x100) = a;
    *(short *)(self + 0x108) = 0x78;
    self[0x106] = 0x30;
    self[0x104] = 0x7f;
    self[0x105] = 0x40;
    *(void **)(self + 0x10c) = b;
    *(float *)(self + 0xf4) = 0.0f;
    *(short *)(self + 0x15c) = -1;
    *(short *)(self + 0x15e) = -1;
    *(short *)(self + 0x160) = -1;
    *(short *)(self + 0x162) = -1;
    *(short *)(self + 0x164) = -1;
    *(short *)(self + 0x166) = -1;
    *(short *)(self + 0x168) = -1;
    *(short *)(self + 0x16a) = -1;
    *(short *)(self + 0x16c) = -1;
    *(short *)(self + 0x16e) = -1;
    *(short *)(self + 0x170) = -1;
    *(short *)(self + 0x172) = -1;
    *(short *)(self + 0x174) = -1;
    *(short *)(self + 0x176) = -1;
    *(short *)(self + 0x178) = -1;
    *(short *)(self + 0x17a) = -1;
    for (i = 0; i < 16; i++)
        *(int *)(self + 0x11c + i * 4) = 0;
}
