// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80059AB4(void);
extern void fn_80090110(void*, void*, void*);
extern void fn_80056D28(void);
unsigned char fn_80056E04(int unused, int arg) {
    struct { int a; unsigned char b; int c; } local;
    local.b = 0;
    local.a = arg;
    local.c = 1;
    fn_80090110((void*)(fn_80059AB4() + 0x1614), (void*)fn_80056D28, &local);
    return local.b;
}
