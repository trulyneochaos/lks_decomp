// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct VObj { void **vtbl; } VObj;
typedef struct Owner { char pad[0x180]; VObj *obj; char sub[4]; } Owner;
static inline void VObj_call(VObj *v, char *s) {
    if (v != 0) ((void (*)(VObj *, char *))v->vtbl[0x6c / 4])(v, s);
}

void fn_8007AC00(Owner *o) {
    VObj *v = o->obj;
    if (v != 0) {
        ((void (*)(VObj *, char *))v->vtbl[0x6c / 4])(v, o->sub);
    }
}
