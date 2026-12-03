// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8005369C(void);
extern void *fn_80050844(void *, int);
extern int fn_8004DB88(void *, int);
void fn_80056124(char *self, int arg)
{
    char **slot;
    unsigned int i;
    void *obj;
    void *r;
    char *v;

    fn_8005369C();
    slot = (char **)(self + 0x3a18);
    for (i = 0; i < *(unsigned short *)(self + 0x3a14); i++) {
        v = *slot;
        if (v[0x4c8] != 0 && (*(int (**)(void))(*(char **)v + 0x114))() != 0) {
            obj = *slot;
            r = fn_80050844(obj, 0);
            if (fn_8004DB88((char *)obj + 0x344, 2) != 0
                && fn_8004DB88((char *)obj + 0x344, 1) != 0) {
                (*(void (**)(void *, int))(*(char **)r + 0x9c))(r, arg);
            }
        }
        slot++;
    }
}
typedef struct {
    char pad[0x4c8];
    char f4c8;
} Obj80056124;
