// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class CObj800EA070 {
public:
    virtual void v08();
    virtual void v0C();
};
#pragma cplusplus reset

extern void fn_8023C8D0(void *);
extern void fn_800FB0A4(void *);
extern void fn_801266F0(void *);
extern void fn_8009A3D8(void *);
extern char lbl_8049BA94[];

#pragma cplusplus on
extern "C" void *fn_800EA070(char *p)
{
    fn_8023C8D0(p);
    *(char **)p = lbl_8049BA94;
    fn_800FB0A4(p + 0xc);
    fn_801266F0(p + 0x16c);
    fn_8009A3D8(p + 0x178);
    *(char *)(p + 0x164) = 0;
    *(short *)(p + 0x166) = -1;
    *(char *)(p + 0x194) = 1;
    ((CObj800EA070 *)p)->v0C();
    return p;
}
#pragma cplusplus reset
