// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long lbl_80557940;
extern unsigned int lbl_804A5A48[];
unsigned long fn_801C087C(void)
{
    return lbl_80557940;
}

extern unsigned int lbl_804A5A48[];
void fn_801C08A8(void *self, unsigned int index, unsigned int first, unsigned int second)
{
    if (index >= 3) return;
    *(unsigned int *)((char *)self + index * 8) = first;
    *(unsigned int *)((char *)self + index * 8 + 4) = second;
}

