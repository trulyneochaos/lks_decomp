// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801C61A8(void *, int);
extern void fn_801C8AF0(float, int, char *);
extern void fn_802D7730(int, char *);
extern int sprintf(char *, const char *, ...);
extern char lbl_804DF0F8[];
extern char lbl_80472A38[];
extern const float lbl_8055BC40;
char *fn_801C8C14(int type, void *obj)
{
    int value = fn_801C61A8(obj, type);
    if (type == 30)
        fn_801C8AF0((float)value * lbl_8055BC40, 2, lbl_804DF0F8);
    else if (type == 17)
        sprintf(lbl_804DF0F8, lbl_80472A38 + 7, value);
    else
        fn_802D7730(value, lbl_804DF0F8);
    return lbl_804DF0F8;
}
