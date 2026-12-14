// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    void *data;
} Res;

static const char str_objname[] = "ResMdl";
static const char str_ref[] = "ref";

extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *fmt, const char *s1, const char *s2);
extern int fn_80336D80(Res *self, int idx);
extern int fn_8032CE5C(int *out, int id);
extern int fn_8007C3FC(void *out, int v);
int fn_80337C4C(Res *self, int id)
{
    int l;
    int t;

    if (self->data == 0) {
        Panic__Q24nw4r2dbFPCciPCce("g3d_resmdl_ac.h", 0x72, "%s::%s: Object not valid",
                                   "g3d::ResMdl", "ResMdl::ResMdl");
    }
    l = fn_80336D80(self, *(int *)((char *)self->data + 0x30));
    t = fn_8032CE5C(&l, id);
    return *(int *)fn_8007C3FC(&t, t);
}
