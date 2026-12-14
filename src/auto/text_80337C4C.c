// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    void *data;
} Res;

extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *fmt, ...);
extern char lbl_80498416[], lbl_804983FC[];
extern const char *lbl_805550CF, *lbl_80556D38;
extern int fn_80336D80(Res *self, int idx);
extern int fn_8032CE5C(int *out, int id);
extern int fn_8007C3FC(void *out, int v);
#pragma use_lmw_stmw on
int fn_80337C4C(Res *self, int id)
{
    int l;
    int t;

    if (self->data == 0) {
        Panic__Q24nw4r2dbFPCciPCce("g3d_resmdl_ac.h", 0x72, "%s::%s: Object not valid.", "ResMdl", "ref");
    }
    t = fn_80336D80(self, *(int *)((char *)self->data + 0x30));
    l = fn_8032CE5C(&t, id);
    return *(int *)fn_8007C3FC(&l, l);
}
