// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char pad[0x24]; void *data; char pad2[0x1c]; unsigned int count; } Arr2CAB40;
extern char lbl_80484E30[];
extern char lbl_805567F0;
extern void OSReport(const char *, ...);
extern void *fn_8029EFF0(unsigned int, void *, int);

void fn_802CAB40(Arr2CAB40 *self, unsigned int idx)
{
    if (self->count <= idx) {
        OSReport(lbl_80484E30 + 0x1c6, lbl_80484E30 + 0x66, &lbl_805567F0,
                 self->count, idx);
        idx = 0;
    }
    fn_8029EFF0(idx, self->data, 4);
}
