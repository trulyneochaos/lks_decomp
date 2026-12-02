// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class CObj80190834 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    unsigned int pad[3];
    int unk10;
};

typedef void (CObj80190834::*PMF80190834)();

struct PMFTable80190834 {
    PMF80190834 m[5];
};

extern PMFTable80190834 lbl_8046E1FC;
extern "C" void fn_80193150(void *self);

#pragma push
#pragma optimize_for_size on
extern "C" int fn_80190834(CObj80190834 *self)
{
    PMFTable80190834 tbl;
    tbl = lbl_8046E1FC;
    (self->*tbl.m[self->unk10])();
    fn_80193150(self);
    return self->unk10;
}
#pragma pop
