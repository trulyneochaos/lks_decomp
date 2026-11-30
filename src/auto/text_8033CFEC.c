// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int fn_80190C30(void *);
extern void fn_8005FE94(int);
extern int fn_801A2F08(void);
extern void fn_80181F70(int, int, int);
extern void fn_80166698(void);
extern int fn_8033CFE4(void);
extern void fn_8033E9B8(void *, int);
void fn_8033CFEC(char *p) {
    int c = (signed char)fn_80190C30(p + 0x18);
    fn_8005FE94(0);
    fn_80181F70(fn_801A2F08(), 0x2d, c);
    fn_80166698();
    fn_8033E9B8(p, fn_8033CFE4());
}
