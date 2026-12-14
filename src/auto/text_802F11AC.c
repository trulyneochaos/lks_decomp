// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Obj_802F11AC { char pad[0x10]; unsigned int idx; } Obj_802F11AC;
typedef void (*Fn_802F11AC)(void *);

extern char lbl_80487B34[];
extern void __ptmf_scall(void *, int, void *);

int fn_802F11AC(Obj_802F11AC *self)
{
    char buf[0x60];
    int *src = (int *)lbl_80487B34 - 1;
    int *dst = (int *)buf - 1;
    int n = 6;
    int old;

    old = self->idx;
    do {
        dst[1] = src[1];
        dst[2] = src[2];
        dst[3] = src[3];
        dst += 3;
        src += 3;
    } while (--n);
    __ptmf_scall(self, self->idx, buf + self->idx * 0xc);
    switch (self->idx) {
    case 0:
        ((Fn_802F11AC)((void **)(*(void **)self))[0x12])(self);
        break;
    case 1:
        ((Fn_802F11AC)((void **)(*(void **)self))[0x13])(self);
        break;
    case 2:
        ((Fn_802F11AC)((void **)(*(void **)self))[0x14])(self);
        break;
    case 3:
        ((Fn_802F11AC)((void **)(*(void **)self))[0x15])(self);
        break;
    case 4:
        ((Fn_802F11AC)((void **)(*(void **)self))[0x16])(self);
        break;
    }
    return self->idx;
}
