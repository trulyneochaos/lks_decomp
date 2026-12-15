// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
struct VtblFace { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(int, int); virtual void v13(int, int); };
struct Vtbl110 { char pad[0x110]; virtual int v110() = 0; };
struct VtblFECD8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(int, int); virtual void v13(int, int); };
struct FaceObj { char pad[0xe4]; int f; };

extern "C" void fn_800647B8(void *, void *, void *);
extern "C" char *fn_80100974(void *);
extern "C" int fn_800FBB5C(void *);
extern "C" int fn_800F6A9C(void *);
extern "C" int fn_80104E4C(void *);
extern "C" int fn_801009C0(void *);
extern "C" int fn_80104E18(void *);
void fn_800FECD8(char *self, char *a2, void *a3, int mode);
extern "C" void fn_800FECD8(char *self, char *a2, void *a3, int mode)
{
    char buf[0x20];
    char **list;
    int i;
    int r, s;

    if (a2 == 0)
        return;
    fn_800647B8(self, a3, buf);
    list = *(char ***)(self + 0x10);
    if (mode == 2) {
        FaceObj *f = (FaceObj *)a2;
        for (i = 0; (unsigned int)i < *(unsigned int *)(self + 0xc); i++) {
            if (list[i][0xbc] != 0) {
                r = (int)fn_801009C0(list[i]);
                if (fn_80100974(list[i]) != 0) {
                    if (((Vtbl110 *)list[i])->v110() != 0) {
                        s = fn_800FBB5C((void *)r);
                        ((VtblFECD8 *)a2)->v13(f->f, s);
                    }
                    s = fn_800F6A9C(list[i] + 0x9b8);
                    ((VtblFECD8 *)a2)->v13(f->f, s);
                }
            }
        }
    } else if (mode == 1) {
        for (i = 0; (unsigned int)i < *(unsigned int *)(self + 0xc); i++) {
            char *o = list[i];
            if (o[0xa2] == 0 && o[0xa50] != 0) {
                if (((Vtbl110 *)o)->v110() != 0) {
                    fn_80104E18(o);
                    s = fn_80104E4C(o);
                    ((VtblFECD8 *)a2)->v13(((FaceObj *)a2)->f, s);
                }
            }
        }
    } else if (mode == 3) {
        ((VtblFECD8 *)a2)->v13(((FaceObj *)a2)->f, *(int *)(self + 0x6c));
    } else if (mode == 4) {
        ((VtblFECD8 *)a2)->v13(((FaceObj *)a2)->f, *(int *)(self + 0x70));
    }
}
