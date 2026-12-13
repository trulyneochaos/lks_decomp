// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801AD60C(char *p);
void fn_803A680C(void *a, void *b, void *c);
void GXSetCurrentMtx(void *p);
void GXLoadPosMtxImm(void *a, void *b);
void fn_801AD6A4(char *p, char *q)
{
    fn_803A680C(p + 0x120, p + 0x150, p + 0x120);
    fn_803A680C(p + 0x120, p, p + 0x120);
    fn_803A680C(p + 0x120, p + 0x60, p + 0x120);
    fn_803A680C(p + 0x120, p + 0x90, p + 0x120);
    fn_803A680C(p + 0x120, p + 0xc0, p + 0x120);
    fn_803A680C(p + 0x120, p + 0xf0, p + 0x120);
    fn_803A680C(p + 0x120, p + 0x30, p + 0x120);
    GXSetCurrentMtx(q);
    GXLoadPosMtxImm(p + 0x120, q);
}
