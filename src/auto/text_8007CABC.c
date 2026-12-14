// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8007CAA0(int *p);
extern char *strcpy(char *dst, const char *src);
extern unsigned int strlen(const char *s);
struct Unk8007CABC {
    int unk0;
    char *unk4;
};
extern char *lbl_805575F8;
extern struct Unk8007CABC *lbl_805575F4;
int fn_8007CABC(struct Unk8007CABC *p)
{
    char *r;
    struct Unk8007CABC *q;

    r = lbl_805575F8;
    strcpy(r, (char *)fn_8007CAA0((int *)p));
    q = lbl_805575F4;
    q->unk4 = r;
    q->unk0 = 1;
    r += strlen((char *)fn_8007CAA0((int *)p)) + 1;
    lbl_805575F8 = r;
    lbl_805575F4 = q + 1;
    return 0;
}
