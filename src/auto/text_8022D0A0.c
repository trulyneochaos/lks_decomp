// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80166698(void);
extern int fn_80166CB8(void *, int);
extern void fn_801C24A4(void *);
void fn_8022D0A0(char *p)
{
    if (fn_80166CB8(fn_80166698(), 0x7a)) {
        fn_801C24A4(p + 0x20);
        p[0x1814] = 1;
    }
}
