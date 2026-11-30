// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80059AB4(void);
extern void *lbl_80557568;
extern void *fn_80056614(void *, int);
void fn_802C7230(int id)
{
    char *p = (char *)fn_80059AB4();
    char *q = p + 0x28f8;
    char *r;

    if (*(short *)(p + 0x2914) == id && id != 0x11) {
        r = (char *)fn_80056614(lbl_80557568, id);
        if (r != 0) {
            *(short *)(r + 0x406) = *(short *)(q + 0x1e);
        }
        *(short *)(q + 0x2912e) = (short)id;
    }
    *(short *)(q + 0x1c) = -1;
    *(short *)(q + 0x1e) = -1;
}
