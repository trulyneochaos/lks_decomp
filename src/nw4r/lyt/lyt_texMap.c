// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void TPLBind(void*);
extern void* TPLGet(void*, int);
extern void fn_8038A3F4(void*, void*);
// nw4r::lyt::TexMap::Set(TPLPalette*, unsigned long)
void Set__Q34nw4r3lyt6TexMapFP10TPLPaletteUl(void* a, int* b, int c) {
    if ((unsigned)b[2] < 0x80000000u) {
        TPLBind(b);
    }
    fn_8038A3F4(a, TPLGet(b, c));
}
