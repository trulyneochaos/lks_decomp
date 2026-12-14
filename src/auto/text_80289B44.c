// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A9A38[];
extern void fn_8027E694(void *, void *);
extern void *dtor_8027E580(void *, int);
extern void __destroy_arr(void *, void *, int, int);
extern void __dl__FPv(void *);
#pragma global_optimizer off
void *fn_80289B44(void *self, int destroy)
{
    char *p;
    int i;

    if (self != 0) {
        *(void **)self = lbl_804A9A38;
        p = (char *)self + 8;
        for (i = 0; i < 4; i++, p += 0x10) {
            fn_8027E694(p, self);
        }
        __destroy_arr((char *)self + 8, (void *)dtor_8027E580, 0x10, 4);
        if (destroy > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
