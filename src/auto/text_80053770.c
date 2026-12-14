// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Obj53770 Obj53770;

struct Obj53770 {
    char pad[0x34];
    void (*v34)(void *, int, int);
};

typedef struct Vt53770 {
    char pad[0x34];
    void (*fn)(void *, int, int);
} Vt53770;

typedef struct Self53770 Self53770;

struct Self53770 {
    Vt53770 *vt;
    char pad[0x3bac];
    int f3bb0;
    int f3bb4;
    int f3bb8;
};

void fn_80053770(Self53770 *self, Obj53770 *obj, int arg, int kind)
{
    typedef void (*Fn)(void *, int, int);

    if (obj == 0) {
        return;
    }
    if (kind == 1) {
        ((Fn)*(void **)obj)(obj, *(int *)((char *)obj + 0xe4), self->f3bb0);
        ((Fn)*(void **)obj)(obj, *(int *)((char *)obj + 0xe4), self->f3bb8);
    } else if (kind == 2) {
        ((Fn)*(void **)obj)(obj, *(int *)((char *)obj + 0xe4), self->f3bb4);
    }
}
