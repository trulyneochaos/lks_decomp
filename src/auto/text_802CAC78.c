// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { char pad[0x30]; void *data; char pad2[0x1c]; unsigned int count; } Arr;

extern char lbl_80484E30[];
extern char lbl_80556808;
extern void OSReport(const char *, ...);
extern void *fn_8029EFF0(unsigned int, void *, int);
void *fn_802CAC78(void *self, unsigned int idx)
{
    unsigned int i = idx;

    if (*(unsigned int *)((char *)self + 0x50) <= i) {
        OSReport(lbl_80484E30 + 0x24d, lbl_80484E30 + 0x66, lbl_80556808);
        i = 0;
    }
    return fn_8029EFF0(i, *(void **)((char *)self + 0x30), 4);
}
