// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x4c8];
    unsigned char f4c8;
} Obj80056124;


extern void *fn_80050844(void *, int);
extern int fn_8004DB88(void *, int);
void fn_80056124(Obj80056124 *self, void *arg)
{
    char **slot;
    unsigned int i;
    void *obj;
    void *r;

    fn_8005369C();
    slot = (char **)((char *)self + 0x3a18);
    for (i = 0; i < *(unsigned short *)((char *)self + 0x3a14); i++) {
        if ((*(Obj80056124 **)slot)->f4c8 != 0
            && (*(int (**)(void))(*(char **)(*(Obj80056124 **)slot) + 0x114))() != 0) {
            r = fn_80050844(*(void **)slot, 0);
            if (fn_8004DB88((char *)(*(Obj80056124 **)slot) + 0x344, 2) != 0
                && fn_8004DB88((char *)(*(Obj80056124 **)slot) + 0x344, 1) != 0) {
                (*(void (**)(void *, void *))(*(char **)r + 0x9c))(r, arg);
            }
        }
        slot++;
    }
}

