// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct VObj VObj;
typedef struct VTbl { char pad[0x6c]; void (*fn)(VObj *, char *); } VTbl;
struct VObj { VTbl *vtbl; };
typedef struct Owner { char pad[0x180]; VObj *obj; char sub[4]; } Owner;
static inline void VObj_call(Owner *o) {
    VObj *v = o->obj;
    if (v != 0) v->vtbl->fn(v, o->sub);
}

void fn_8007AC00(Owner *o) {
    if (o->obj != 0) {
        VObj_call(o);
    }
}
