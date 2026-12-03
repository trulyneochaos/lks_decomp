// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_803E4220(void *);
extern void fn_8045BED0(const char *, int, const char *, ...);
extern void fn_80289EC4(void *);
extern void dtor_80289E18();
extern void __dl__FPv();
extern char lbl_804A9628[];
extern char lbl_8047BA5C[];
extern int fn_803E4220(void *);
extern void fn_80289EC4(void *);
void *fn_802820E4(char *p, int flag)
{
    if (p) {
        *(void **)p = lbl_804A9628;
        if (*(unsigned char *)(p + 0x1d8) != 0) {
            int err = fn_803E4220(p + 0x14c);
            if (err != 0)
                fn_8045BED0(lbl_8047BA5C, 0xaa, lbl_8047BA5C + 0x19, err);
            *(unsigned char *)(p + 0x1d8) = 0;
        }
        fn_80289EC4(p);
        dtor_80289E18(p, 0);
        if (flag > 0)
            __dl__FPv(p);
    }
    return p;
}
