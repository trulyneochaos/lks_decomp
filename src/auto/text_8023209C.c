// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *lbl_80557A30;
extern int fn_8020A294(const void *, const void *);
extern int fn_803C9838(void *, int, unsigned short, int, int (*)(const void *, const void *));
void fn_8023209C(char *self, short value)
{
    short key = value;

    *(int *)(self + 4) = fn_803C9838(&key, *(int *)(lbl_80557A30 + 0x15C),
                                    *(unsigned short *)(lbl_80557A30 + 0x15A), 8, fn_8020A294);
}
