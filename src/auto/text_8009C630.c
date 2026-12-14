// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8049C578[];
extern char lbl_804D6C54[];
extern unsigned char lbl_80557039;
extern void *lbl_80557568;
extern void fn_8004BDB4(void *, void *);
extern int fn_8009BDE8(void *, unsigned int);
extern unsigned long fn_80090FAC(void);
extern unsigned long fn_8009121C(void);
extern void *fn_80064C80(char *, int);
extern void fn_8008A060(char *, float);
extern void fn_800899B0(void *);
extern void fn_80053224(void *);
extern unsigned long fn_8010EB68(void);
extern void fn_8010F13C(unsigned long, const char *);
extern void fn_80058ECC(void *, void *);
extern void fn_80053368(void *, void *);
extern void GXDrawDone(void);
void fn_8009C630(int a, void *b)
{
    unsigned long r;

    fn_8004BDB4(&lbl_8049C578[0], lbl_804D6C54 + 0x2c);
    fn_8004BDB4(&lbl_8049C578[3], lbl_804D6C54 + 0x38);
    if (fn_8009BDE8((char *)a + 0x40000000, 0x20) == 0 && lbl_80557039) {
        char *p;

        r = fn_80090FAC();
        fn_8009121C();
        p = fn_80064C80((char *)a + 0x1fbc, 7);
        if (p != 0) {
            fn_8008A060(p, *(float *)((char *)r + 0x9c));
            fn_800899B0(p);
        }
        fn_80053224(lbl_80557568);
        fn_8010F13C(fn_8010EB68(), (const char *)lbl_8049C578);
        GXDrawDone();
    } else {
        fn_8010F13C(fn_8010EB68(), (const char *)lbl_8049C578);
    }
    if (b != 0) {
        char tmp[8];

        fn_80058ECC(b, tmp);
        fn_80053368(lbl_80557568, tmp);
    }
}
typedef struct MenuObj {
    char pad1[0x9c];
    float value;
} MenuObj;
