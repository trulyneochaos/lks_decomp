// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma cplusplus on
class Allocator8AB98 {
    char pad[0x20];
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void *allocate(int, int);
    virtual void vf14(void *);
};
#pragma pop
extern char lbl_804D6FBC[];
extern char lbl_80460EC7[];
extern int fn_8006EFB4(void *, const char *, int);
extern int fn_8006E488(void *, const char *, void *, int, int, int);
extern void OSReport(const char *, ...);
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_8008AB98(char *self, const char *name, void **out, int arg, int flag)
{
    int size;
    void *data;
    int ok;
    if (!out)
        return 0;
    *out = 0;
    size = fn_8006EFB4(lbl_804D6FBC, name, 1);
    data = ((void *(*)(void *, int, int))(*(void ***)(self + 0x68))[4])(self + 0x48, size, 0);
    if (!data) {
        OSReport(lbl_80460EC7, name, size);
        return 0;
    }
    if (flag)
        ((void (*)(void *, void *))(*(void ***)(self + 0x68))[5])(self + 0x48, data);
    *out = data;
    ok = 0;
    if (fn_8006E488(lbl_804D6FBC, name, data, arg, 0, 0))
        ok = 1;
    return ok;
}
#pragma pop
