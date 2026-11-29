// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z, w; } V4;
typedef struct { float x, y, z; } V3;
typedef struct Obj Obj;
typedef struct { char pad[0x24]; void (*fn)(Obj *, V3 *, float); } VT;
struct Obj { VT *vt; };

void fn_801269BC(void **self, V4 *p)
{
    V3 v = *(V3 *)p;
    (*(void (**)(void *, V3 *, float))((char *)*self + 0x24))(self, &v, p->w);
}
