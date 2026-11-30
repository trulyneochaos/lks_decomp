// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80453610(void *, int);
extern void fn_804535A4(void *, int);
int fn_8037D59C(char *p)
{
    int r = 1;
    while (fn_80453610(p + 0x10, 0) != 0) {
        fn_804535A4(p + 0x10, fn_80453610(p + 0x10, 0));
    }
    *(int *)(p + 0x1c) = 0;
    return r;
}
struct S8037 { char pad[0x10]; char list[0xc]; int x; };
