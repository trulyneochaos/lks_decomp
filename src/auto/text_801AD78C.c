// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { char pad[0x60]; char a[0x30]; char b[0x30]; char c[0x30]; } O_801AD78C;
extern void fn_803A6BB8(void* p, int id, float f);
void fn_801AD78C(O_801AD78C* o, float x, float y, float z) {
    fn_803A6BB8(o->a, 0x58, x);
    fn_803A6BB8(o->b, 0x59, y);
    fn_803A6BB8(o->c, 0x5a, z);
}

