// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int strlen(const char *);
extern void fn_8045BE3C(const char *, int, const char *, ...);
extern void fn_803CE4F0(void *, const char *, unsigned int);
extern char lbl_8047CED8[];
void fn_8028A43C(int self, char *name)
{
    unsigned int len = strlen(name);
    char *end;
    unsigned int n = len;

    end = name + len;
    if (end[-1] != '/') {
        *(char *)(self + 8 + len) = '/';
        n = len + 1;
    }
    if (n >= 0x100) {
        fn_8045BE3C(lbl_8047CED8, 0x173, lbl_8047CED8 + 0x5b);
    }
    *(char *)(self + 8 + n) = 0;
    fn_803CE4F0((char *)(self + 8), name, len);
}
