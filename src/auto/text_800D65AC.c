// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8005631C(int, int);
extern void fn_80054CBC(int, int, char *, unsigned);
extern void fn_800AEE70(void);
extern void fn_800B8EA0(void);
extern void OSReport(const char *, ...);
extern int lbl_80557568;
extern char lbl_8046361D[];
void fn_800D65AC(char *p)
{
    char buf[0x110];
    if (fn_8005631C(lbl_80557568, *(int *)(p + 0x20)) != 0) {
        fn_80054CBC(lbl_80557568, *(int *)(p + 0x20), buf, *(unsigned *)(p + 0x24) & 0xffff);
        fn_800AEE70();
        fn_800B8EA0();
        OSReport(lbl_8046361D + 0xdc3, *(int *)(p + 0x20));
    }
}
