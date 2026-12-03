// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Obj53770 Obj53770;

struct Obj53770 {
    char pad[0x34];
    void (*v34)(void *, int, int);
};

typedef struct Self53770 Self53770;

struct Self53770 {
    char pad[0x3bb0];
    int f3bb0;
    int f3bb4;
    int f3bb8;
};

void fn_80053770(Self53770 *self, Obj53770 *obj, int arg, int kind)
{
    if (obj == 0) {
        return;
    }
    if (kind == 1) {
        obj->v34(obj, *(int *)((char *)obj + 0xe4), self->f3bb0);
        obj->v34(obj, *(int *)((char *)obj + 0xe4), self->f3bb8);
    } else if (kind == 2) {
        obj->v34(obj, *(int *)((char *)obj + 0xe4), self->f3bb4);
    }
}
