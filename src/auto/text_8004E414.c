// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct Obj414 {
    char pad0[0x110];
    int (*v110)(Obj414 *);
    char pad1[0x28c - 0x114];
    Obj414 *p28c;
    int (*v1c)(Obj414 *);
};
int fn_8004E370(void *p, int i);
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8004E414(void *self)
{
    int i;
    int ok;

    ok = 0;
    for (i = 0; i < 4; i++) {
        if (fn_8004E370(self, i) == 0) {
            ok = 0;
            goto done;
        }
    }
    ok = 1;
done:
    if (ok && ((int (*)(void *))(*(int **)(*(int *)self + 0x110)))(self) != 0) {
        int *p = *(int **)((char *)self + 0x28c);
        if (p != 0) {
            return ((int (*)(int *))(*(int **)(*(int *)p + 0x1c)))(p);
        }
        return 0;
    }
    return 0;
}
#pragma pop
typedef struct {
    char pad[0x110];
    int (*v110)(void *);
} Vtbl;
