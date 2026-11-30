// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_803A6BB8(void* p, int id, float f);
void fn_801AD7F8(char* p, float* v) {
    float x = v[0];
    fn_803A6BB8(p + 0x60, 0x58, x);
    fn_803A6BB8(p + 0x90, 0x59, v[1]);
    fn_803A6BB8(p + 0xc0, 0x5a, v[2]);
}
typedef struct { char pad[0x60]; char a[0x30]; char b[0x30]; char c[0x30]; } O_801AD7F8;
typedef struct { float x, y, z; } V_801AD7F8;
