// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct VT { int a, b, c; void (*fn)(void*); } VT;
typedef struct Obj { char pad0; unsigned char flag; char pad[0x1E]; VT * volatile vt; } Obj;

void fn_80072F54(Obj *o, int unused, unsigned char v) {
    unsigned char old = o->flag;
    o->flag = v;
    (*(*(void (***)(void*))((char*)o + 0x20) + 3))(o);
    o->flag = old;
}
