// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_80467796[];
extern void OSReport(const char*, ...);
extern void fn_8014B164(void);
extern void fn_8014B434(void*);
extern void fn_8014B214(void*, int);
extern int fn_80148A88(void);
extern char fn_8014D6AC(void);
extern short fn_8014D6A0(int);
extern void fn_8004BDB4(void*, int);
extern void fn_8014A0F0(int, void*);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8014B314(char* self, int arg)
{
    struct { char pad[0xc]; short a; char b; char pad2[0x10]; } buf;
    int r;
    unsigned n, i;
    fn_8014B164();
    fn_8014B434(&buf);
    fn_8014B214(self, 1);
    r = fn_80148A88();
    if (r != 0) {
        buf.b = fn_8014D6AC();
        buf.a = fn_8014D6A0(r);
    } else {
        OSReport(lbl_80467796 + 0x20);
    }
    fn_8004BDB4(&buf, arg);
    n = *(unsigned*)(self + 0xa48);
    for (i = 0; i < n; i++) {
        fn_8014A0F0(*(int*)(self + i * 4 + 0x534), &buf);
    }
}
