// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { char pad[0x54]; void *data; unsigned int count; } Arr;
static inline int arrCheck(Arr *a, unsigned int i);
extern char lbl_80484E30[];
extern char lbl_804ACA8C[];
extern void OSReport(const char *, ...);
extern void *fn_8029EFF0(unsigned int, void *, int);

void *fn_802CAD00(Arr *self, unsigned int idx)
{
    unsigned int i = idx;
    unsigned int n = self->count;
    if (n <= i) {
        OSReport(lbl_80484E30 + 0x27b, lbl_80484E30 + 0x66, lbl_804ACA8C);
        return 0;
    }
    return fn_8029EFF0(i, self->data, 0x18);
}
