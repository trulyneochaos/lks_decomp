// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef int BOOL;
#define FALSE 0
#define TRUE 1

extern void *lbl_80557598;
extern void *lbl_8055759C;
extern void *lbl_805575A0;
extern void *fn_800733DC(int, void *);
extern void fn_8007347C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void fn_8006082C(void *);
extern void fn_8005FAA4(void *);
extern void fn_80181D64(void *);
extern void fn_8016CC88(void *);
extern void fn_801AD224(void *);
extern void fn_802B9420(void *);
extern void fn_80238B58(void *);
extern void fn_80060068(void *);
extern void fn_8016C350(void *);
extern void fn_8016C398(void *);
extern char *lbl_80554F90;
extern char *strcpy(char *, const char *);
void fn_8005FD1C(void *arg)
{
    void *res;
    void *obj;
    int i;

    BOOL seen = FALSE;
    if (fn_800733DC(0x35e84, arg) != 0) {
        seen = TRUE;
    }
    res = fn_800733DC(0x35e84, arg);
    if (res != 0) {
        fn_8006082C((char *)res + 0x60);
        fn_8005FAA4((char *)res + 0x10000 - 0x1de0);
        fn_80181D64((char *)res + 0x30000 + 0x2030);
        fn_8016CC88((char *)res + 0x30000 + 0x2a4c);
        fn_801AD224((char *)res + 0x30000 + 0x364c);
        fn_802B9420((char *)res + 0x30000 + 0x394c);
        for (i = 0; i < 0xb; i++) {
            char *p = (char *)res + 0x30000 + 0x52f4 + i * 0x1c;
            *(short *)p = 0;
            p[2] = 0;
            *(int *)(p + 4) = 0;
            strcpy(p + 8, lbl_80554F90);
        }
        *(short *)((char *)res + 0x30000 + 0x5e0e) = 0;
        ((char *)res)[0x30002 + 0x2e0c] = 0;
        fn_80238B58((char *)res + 0x30000 + 0x5de4);
        fn_80060068(res);
    }
    if (seen == FALSE) {
        fn_8007347C(res, arg);
        fn_803C7660(0, 0, 0);
        lbl_80557598 = res;
        if (res != 0) {
            fn_80060068(res);
        }
        obj = fn_800733DC(0x170, arg);
        if (obj != 0) {
            fn_8016C350(obj);
        } else {
            fn_8007347C(obj, arg);
            fn_803C7660(0, 0, 0);
            lbl_805575A0 = obj;
            if (obj != 0) {
                fn_8016C398(obj);
            }
        }
    }
}
