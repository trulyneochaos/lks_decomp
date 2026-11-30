// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D6CCC[];
extern void fn_80072A80(void *);
extern unsigned long fn_80059E4C(void);
extern void fn_8005ABFC(void);
extern void fn_80059E40(void);
void fn_8005F42C(char *p)
{
    if (*(int *)(lbl_804D6CCC + 8) != 0) {
        fn_80072A80(lbl_804D6CCC);
    }
    if (fn_80059E4C() != 0) {
        fn_8005ABFC();
    }
    fn_80059E40();
    fn_80072A80(p + 0x18);
}
