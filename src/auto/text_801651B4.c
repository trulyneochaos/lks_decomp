// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class LayoutResourceLink {
public:
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void *v3C(const char *, int);
};
extern "C" void *fn_80163E9C(void *);
extern "C" void OSReport(const char *, ...);
extern "C" int fn_80165168(void *, void *);
extern "C" void fn_80165170(void *, int, int, void *);
extern const char lbl_80468528[];
extern const char lbl_804A2581[];
#pragma cplusplus reset

#pragma cplusplus on
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern "C" int fn_801651B4(char *self, void *arg1, const char *name)
{
    char *p = self;
    void *arg = arg1;
    const char *n = name;
    LayoutResourceLink *link = (LayoutResourceLink *)fn_80163E9C(*(void **)(p + 0x10));
    void *resource = link->v3C(n, 1);
    if (resource == 0) {
        OSReport(lbl_80468528 + 0x227, lbl_80468528 + 0x2D, 0x23A, lbl_804A2581,
                 n, *(int *)(p + 0x14), *(const char **)(p + 0xA8));
        return 0;
    }
    fn_80165168(p, arg);
    return 1;
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma cplusplus reset
