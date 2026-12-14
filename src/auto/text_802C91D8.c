// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct Entry91D8 {
    unsigned short id, type;
    float x, y, z;
    int unk10[2];
};
struct Pos91D8 { float x,y,z; };
struct Obj91D8 {
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10();
    virtual void unk14();
    virtual void unk18(Pos91D8 *);
};
extern "C" {
extern Entry91D8 lbl_80484668[];
extern void *lbl_80557568;
void *fn_800AEE70(void *);
int fn_800B8778(void *, int);
Obj91D8 *fn_800B3CE4(void *, int);
Obj91D8 *fn_8005631C(void *, int);
int fn_802C91D8(unsigned char *);
}
