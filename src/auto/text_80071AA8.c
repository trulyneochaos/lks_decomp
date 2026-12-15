// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D6FC8[];
extern void fn_8006F2E4(void *);
extern void GXSetZMode(int, int, int);
extern void GXSetCopyFilter(int, void *, int, void *);
extern void GXCopyDisp(void *, int);
extern void GXDrawDone(void);
extern double lbl_80558918;
void fn_80071AA8(unsigned char *self)
{
    unsigned char filter[8];
    int i;

    fn_8006F2E4(lbl_804D6FC8);
    GXSetZMode(1, 3, 1);
    for (i = 0; i < 7; i++) {
        filter[i] = (unsigned char)((float)*(unsigned char *)(self + 0x32 + i) * *(float *)(self + 0xbc));
    }
    GXSetCopyFilter(self[0x19], self + 0x1a, 1, filter);
    GXCopyDisp(*(void **)(self + 0x48), 1);
    GXSetCopyFilter(self[0x19], self + 0x1a, 1, self + 0x32);
    GXDrawDone();
}
