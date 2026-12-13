// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049719D[];
extern char lbl_8049717D[];
extern int* fn_80336DCC(int, int);
extern void Panic__Q24nw4r2dbFPCciPCce(char*, int, char*, ...);
void fn_803421B4(char *self, int b, int c)
{
    int *p = fn_80336DCC(b, c);
    if (p != 0) {
        if (p == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049719D, 0x38, lbl_8049717D);
        }
        *(int*)(self + 0x50) = p ? p[3] : 0;
    }
}
