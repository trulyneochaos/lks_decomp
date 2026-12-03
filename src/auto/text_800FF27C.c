// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8008CFA8(char*);
extern int fn_8009B458(char*, int);
extern int fn_800651A8();
extern void fn_8009B31C(int);
extern void OSReport(const char*, ...);
extern char lbl_80465786[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
int fn_800FF27C(char* self, int msg)
{
    char* c;
    int a;
    int b;
    a = fn_8008CFA8(self + 0x20);
    if (a != 0) {
        b = fn_8009B458(self + 0x20, *(int*)(a + 4));
        if (b != 0) {
            c = (char*)fn_800651A8() + 0xa4;
            (*(void (**)(int, char*))(*(int*)b + 0x20))(b, c);
            (*(void (**)(int))(*(int*)b + 0xc))(b);
            fn_8009B31C(a);
            (*(void (**)(char*, int))(*(int*)c + 0x14))(c, b);
        }
        return 1;
    }
    OSReport(lbl_80465786 + 0x81, msg);
    return 0;
}
