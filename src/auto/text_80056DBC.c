// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80059AB4(void);
void fn_80056D28(void);
void fn_80090110(void*, void*, void*);
unsigned char fn_80056DBC(int unused, int arg) {
    struct { int a; unsigned char b; int c; } local;
    local.a = arg;
    local.b = 0;
    local.c = 0;
    fn_80090110((void*)(fn_80059AB4() + 0x1614), (void*)fn_80056D28, &local);
    return local.b;
}
