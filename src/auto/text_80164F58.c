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
extern "C" void *fn_80163E9C(int);
extern "C" void OSReport(const char *, ...);
extern "C" void fn_80164FF4(int, int);
extern const char lbl_80468528[];
extern const char lbl_804A2556[];
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" int fn_80164F58(char *self, char *arg1, const char *name)
{
    LayoutResourceLink *link = (LayoutResourceLink *)fn_80163E9C(*(int *)(self + 0x10));
    void *resource = link->v3C(name, 1);
    if (resource == 0) {
        OSReport(lbl_80468528 + 0x227, lbl_80468528 + 0x2D, 0x206, lbl_804A2556,
                 name, *(int *)(self + 0x14), *(const char **)(self + 0xA8));
        return 0;
    }
    fn_80164FF4((int)resource, (int)arg1);
    return 1;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
