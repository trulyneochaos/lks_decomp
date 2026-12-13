// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80059AB4(void);
void fn_80090110(void*, void*, void*);
void fn_800D3E24(void);
void fn_800D3E88(int arg) {
    struct { int a; } local;
    local.a = arg;
    fn_80090110((void*)(fn_80059AB4() + 0x164c), (void*)fn_800D3E24, &local);
}
