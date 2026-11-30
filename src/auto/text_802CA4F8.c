// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char pad[0x14]; void *data; char pad2[8]; unsigned int count; } Arr2CA4F8;
extern char lbl_80484D50[];
extern char lbl_805567E8;
extern void OSReport(const char *, ...);
extern void *fn_8029EFF0(unsigned int, void *, int);

int fn_802CA4F8(Arr2CA4F8 *self, unsigned int idx)
{
    if (self->count <= idx) {
        OSReport(lbl_80484D50 + 0xb3, lbl_80484D50 + 0x66, &lbl_805567E8, self->count, idx);
        idx = 0;
    }
    return *(int *)fn_8029EFF0(idx, self->data, 4);
}
