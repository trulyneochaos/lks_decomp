// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Slot Slot;
struct Slot {
    void (*fn[4])(void *);
};

typedef struct UnkObj {
    Slot *vt;
} UnkObj;

extern void *fn_8036D894(void);extern int fn_8036E438(void *self, int index);
extern int fn_8036E374(void *self, int index);
extern void fn_8036E144(void *self, unsigned int i);
void fn_800832B0(void *self)
{
    void *ctx;
    char *p;
    int i;

    if (*(unsigned char *)self != 0) {
        for (i = 0; i < *(unsigned char *)((char *)self + 0xa); i++) {
            if (*(unsigned char *)self != 0) {
                ctx = fn_8036D894();
                fn_8036E438(ctx, i);
                fn_8036E374(ctx, i);
                fn_8036E144(ctx, i);
                p = *(char **)ctx;
                (*(void (**)(void *))(p + 0xc))(ctx);
            }
        }
        ctx = fn_8036D894();
        if (*(int *)ctx != 0) {
            p = *(char **)ctx;
            (*(void (**)(void *))(p + 0xc))(ctx);
        }
    }
}

