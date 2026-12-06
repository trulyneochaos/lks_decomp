// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804E6F14[];
void *fn_80343F18(void *, int);
void fn_803C552C(void *, void *(*)(void *, int), int, int);
extern unsigned char lbl_804B0080[];
void fn_80343FB0(int** self) {
    self[1] = 0;
    *self = (int*)lbl_804B0080;
}

void fn_80343FC8(void)
{
    fn_803C552C(lbl_804E6F14, fn_80343F18, 0x8c, 4);
}
