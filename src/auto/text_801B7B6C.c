// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80557568;
extern unsigned char lbl_804A543C[];
void *fn_80056614(void *);
unsigned char fn_8014D0B8(char *);
int fn_8014D080(void *);
int fn_801B7C14(void *, unsigned char, int);
int fn_801B7B6C(void *self)
{
    char *q;
    unsigned char a = 0;
    int b = 1;
    int x = lbl_80557568;
    if (x != 0) {
        void *p = fn_80056614((void *)x);
        if (p != 0) {
            q = *(char **)((char *)p + 0x10);
            if (q != 0) {
                a = fn_8014D0B8(q);
                b = fn_8014D080(q);
            }
        }
    }
    return ((int *)lbl_804A543C)[fn_801B7C14(self, a, b) & 0xff];
}
