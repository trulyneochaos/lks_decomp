// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80052AA4(void *);
extern void *fn_8020C134(void *, int);
extern unsigned char lbl_804DF54C[];
extern void *lbl_805579CC;
int fn_8020B3D0(void *self, void *value)
{
    int index = fn_80052AA4(value);
    lbl_805579CC = fn_8020C134(lbl_804DF54C, (short)index);
    return 1;
}
