// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801663AC(void);
extern unsigned short GetFrameSize__Q34nw4r3lyt13AnimTransformCFv(void *);
float fn_80165A48(char *p, int i)
{
    if (fn_801663AC() != 0) {
        return GetFrameSize__Q34nw4r3lyt13AnimTransformCFv(*(void **)(p + i * 4 + 0x18));
    }
    return 0.0f;
}
