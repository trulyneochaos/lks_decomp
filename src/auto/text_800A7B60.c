// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    float x;
    float y;
} Vec2;

typedef struct {
    Vec2 min;
    Vec2 max;
} Box2;

typedef void (*BoxFn)(void);
typedef void (*BoxFn2)(int);

typedef struct {
    void* unk_0;
    void* unk_4;
    BoxFn2* unk_8;
    void* unk_c;
} BoxVtbl;

extern BoxVtbl lbl_80499938;
extern float lbl_805592D4;

int fn_800A7B60(Vec2* a, Vec2* b, Vec2* c, Vec2* d) {
    Box2 ab;
    Box2 cd;

    ab.min.x = lbl_805592D4;
    ab.min.y = lbl_805592D4;
    ab.max.x = lbl_805592D4;
    ab.max.y = lbl_805592D4;
    cd.min.x = lbl_805592D4;
    cd.min.y = lbl_805592D4;
    cd.max.x = lbl_805592D4;
    cd.max.y = lbl_805592D4;

    if (a->x < b->x) {
        ab.min.x = a->x;
        ab.max.x = b->x;
    } else {
        ab.min.x = b->x;
        ab.max.x = a->x;
    }
    if (a->y < b->y) {
        ab.min.y = a->y;
        ab.max.y = b->y;
    } else {
        ab.min.y = b->y;
        ab.max.y = a->y;
    }
    if (c->x < d->x) {
        cd.min.x = c->x;
        cd.max.x = d->x;
    } else {
        cd.min.x = d->x;
        cd.max.x = c->x;
    }
    if (c->y < d->y) {
        cd.min.y = c->y;
        cd.max.y = d->y;
    } else {
        cd.min.y = d->y;
        cd.max.y = c->y;
    }

    if (!(ab.min.x <= cd.max.x && ab.min.y <= cd.max.y && cd.min.x <= ab.max.x && cd.min.y <= ab.max.y)) {
        return 0;
    }
    return 1;
}
