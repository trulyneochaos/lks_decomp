// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short fn_801336B4(void*, int*);
extern char* fn_80059AB4(void);
extern void fn_802C7BB8(void*, int);
int fn_801412EC(void* a, int b) {
    int loc = b;
    int s;
    fn_801336B4(a, &loc);
    s = fn_801336B4(a, &loc);
    fn_802C7BB8(fn_80059AB4() + 0x28f8, s);
    return 0;
}
