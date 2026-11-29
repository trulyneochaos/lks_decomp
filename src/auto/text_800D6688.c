// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80059AB4(void);
void fn_800D6620(void);
void fn_80090110(void *, void *, void *);
unsigned char fn_800D6688(int arg) {
    struct { int a; unsigned char b; } local;
    local.a = arg;
    local.b = 0;
    fn_80090110((void*)(fn_80059AB4() + 0x1614), (void*)fn_800D6620, &local);
    return local.b;
}
