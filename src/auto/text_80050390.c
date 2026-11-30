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
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void* v6C(void*); virtual int v6C(int);
};
struct Unk80050390 { char pad[0x28c]; VObj* obj; };
extern "C" char lbl_8045C2BA[];
extern "C" void* lbl_80496F20[];
extern "C" void OSReport(const char* fmt, ...);

extern "C" int fn_80050390(Unk80050390* self)
{
    int r = self->obj->v6C((int)lbl_80496F20[3]);
    if (r == 0) {
        OSReport(lbl_8045C2BA + 0x1c6);
    }
    return r;
}
