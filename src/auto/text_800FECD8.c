// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct VtblFace { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(int, int); };
struct Vtbl110 { char pad[0x110]; virtual int v110(); };
struct VtblFECD8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(int, int); };
struct FaceObj { char pad[0xe4]; int f; };

extern void fn_800647B8(void *, void *, void *);
extern char *fn_801009C0(void *);
extern int fn_80100974(void *);
extern int fn_800FBB5C(void *);
extern int fn_800F6A9C(void *);
extern int fn_80104E18(void *);
extern int fn_80104E4C(void *);
void fn_800FECD8(char *self, void *a2, void *a3, int mode)
{
    char *p;
    int i, n;
    char *v;
    char *v2;

    if (a2 == 0)
        return;
    fn_800647B8(self, a3, (char *)&p - 0x30 + 0x38);
    n = *(int *)(self + 4);
    if (mode == 2) {
        v = *(char **)(self + 0x10);
        i = 0;
        while ((unsigned int)i < *(unsigned int *)(self + 0xc)) {
            char *o = *(char **)v;
            if (o[0xbc] != 0) {
                char *r = fn_801009C0(o);
                if (fn_80100974(o) != 0) {
                    if (0) {}
                }
            }
            i++;
            v += 4;
        }
    }
}
