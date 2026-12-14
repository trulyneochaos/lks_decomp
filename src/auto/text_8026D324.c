// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec { float x, y, z; } Vec;
typedef struct Big { char pad[0x258]; Vec v; } Big;

int fn_8026D324(void* a, void* b) {
    char* p = (char*)fn_80122A28(a, b, 4);
    Vec v;
    Vec w;

    if (p != 0) {
        p -= 0xc;
    }
    if (p == 0) {
        return 0;
    }
    w = *(Vec*)(p + 0x258);
    ((void (*)(void*, Vec*))(*(void**)((char*)*(void**)p + 0x18)))(p, &v);
    v.x -= w.x;
    v.y -= w.y;
    v.z -= w.z;
    PSVECNormalize(&v, &v);
    fn_8012381C(&v, a);
    return 1;
}
