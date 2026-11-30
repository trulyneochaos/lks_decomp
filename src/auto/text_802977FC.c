// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct S_802977FC { void *vt; int a; int b; unsigned char c; } S_802977FC;
extern char lbl_804AA868[];
extern char lbl_8047EAD0[];
extern void fn_8045BE3C(char *, int, char *, ...);
extern void __dl__FPv(void *);
void *fn_802977FC(void *p, int flag) {
    if (p != 0) {
        unsigned char f = *((unsigned char *)p + 0xc);
        *(char **)p = lbl_804AA868;
        if (f != 0) {
            fn_8045BE3C(lbl_8047EAD0, 0x18, lbl_8047EAD0 + 0xd);
        }
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
