// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class VObj {
public:
    virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual int v80();
};
struct Unk80156528 { char pad[0x10]; char name[0x20]; int count; };
extern "C" char lbl_80467C28[];
extern "C" void OSReport(const char* fmt, ...);

extern "C" int fn_80156884(Unk80156528* self, VObj* obj) {
    if (obj->v80() != 0) {
        return 1;
    }
    self->count--;
    if (self->count < 1) {
        OSReport(lbl_80467C28 + 0x20, self->name);
        return 1;
    }
    return 0;
}
