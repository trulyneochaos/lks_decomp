// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void PSMTXConcat(void *, void *, void *);
extern void GXLoadTexMtxImm(void *, void *, int);
void fn_801AD418(char *self, void *b)
{
    PSMTXConcat(self + 0x90, self, self + 0x90);
    PSMTXConcat(self + 0x90, self + 0x60, self + 0x90);
    PSMTXConcat(self + 0x90, self + 0x30, self + 0x90);
    GXLoadTexMtxImm(self + 0x90, b, 0);
}
