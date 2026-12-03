// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_80148CFC(void *);
extern int fn_8010B864(void *, void *, void *);
typedef struct V80152A74 { int pad[6]; void *(*v18)(struct V80152A74 *); } V80152A74;
typedef struct O80152A74 { V80152A74 *vt; } O80152A74;

int fn_80152A74(char *self, void *a, void *b)
{
    O80152A74 *o;
    if (fn_80148CFC(*(void **)(self + 0xac)) == 0) {
        return 0;
    }
    if ((*(unsigned int *)(self + 0x8c) & 0x40) == 0x40) {
        return 0;
    }
    o = *(O80152A74 **)(self + 4);
    return fn_8010B864(a, b, o->vt->v18((V80152A74 *)o)) != 0;
}
