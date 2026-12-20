// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *strcpy(char *, const char *);
extern unsigned int strlen(const char *);
extern int fn_80166CB8(void *, int);
extern void *fn_800AE170(void);
#ifdef __MWERKS__
extern void fn_800AE7BC(void *, int);
#endif
extern void *fn_80166698(void);
extern void fn_80168024(void *, int);
extern void fn_800AE7BC();
int fn_802DFA88(char *self, char *name)
{
    int r;

    if (name != 0) {
        strcpy(self + 0x2c, name);
        if (strlen(name) < 1) {
            if (*(unsigned char *)(self + 0x13c) == 3) {
                *(unsigned char *)(self + 0x13c) = 2;
            }
            return 0;
        }
        if (*(unsigned char *)(self + 0x13c) == 0) {
            *(unsigned char *)(self + 0x13c) = 1;
            r = fn_80166CB8(*(void **)(self + 4), 0x3d);
            if (r == 0) {
                fn_800AE170();
                fn_800AE7BC();
                fn_80168024(fn_80166698(), 0x3d);
            }
        }
    }
    return r;
}
