// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void *);
extern void *fn_8019BAA0(void);
extern void *fn_8019C0B4(void *, int);
extern void fn_80271418(void *, unsigned char);
extern const unsigned char lbl_8046D518[];
#pragma optimize_for_size on
int fn_8017C584(void *self, int command)
{
    typedef struct { unsigned char values[17]; } CommandTable;
    CommandTable table;
    const volatile unsigned char *src;
    volatile unsigned char *dst;
    int i;
    int index;
    void *entry;
    if (command != 1) {
        return 0;
    }
    index = fn_8016FEB0(self);
    entry = fn_8019C0B4(fn_8019BAA0(), 0x2d);
    src = lbl_8046D518 - 1;
    dst = table.values - 1;
    for (i = 0; i < 8; ++i) {
        unsigned char first = src[1];
        unsigned char second = src[2];
        dst[1] = first;
        dst[2] = second;
        src += 2;
        dst += 2;
    }
    dst[1] = src[1];
    fn_80271418(entry, table.values[index]);
    return 1;
}
#pragma optimize_for_size reset
