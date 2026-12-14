// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;
void fn_8012BA98(void *);
typedef void (*Method800FB108)(u8 *);
struct Obj800FB108;
typedef struct VT800FB108 {
    char pad[0xc];
    Method800FB108 m3;
} VT800FB108;
typedef struct Obj800FB108 {
    VT800FB108 *vt;
} Obj800FB108;
void fn_800FB108(u8 *arg0) {
    Obj800FB108 *self = (Obj800FB108 *)(arg0 + 4);
    self->vt->m3((u8 *)self);
    fn_8012BA98(arg0 + 0x13c);
}
