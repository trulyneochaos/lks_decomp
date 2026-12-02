// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80059AB4(void);
extern void *lbl_80557568;
extern void *fn_80056614(void *, int);
void fn_802C71AC(int id)
{
    char *p = fn_80059AB4();
    char *r = fn_80056614(lbl_80557568, id);
    if (r != 0) {
        if (id == 10) {
            *(short *)(p + 0x2914) = id;
            *(short *)(p + 0x2916) = -1;
            *(short *)(r + 0x406) = -1;
        } else if (id != 0x11) {
            short previous = *(short *)(r + 0x406);
            *(short *)(p + 0x2914) = id;
            *(short *)(p + 0x2916) = previous;
            *(short *)(r + 0x406) = -1;
        }
    }
}
