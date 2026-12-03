// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct Base8010A254 { char pad[0x20]; };
class Dispatch8010A254 : public Base8010A254 {
public:
    virtual void unk_0x08(); virtual void unk_0x0C();
    virtual void unk_0x10(); virtual void unk_0x14(void *);
};
#pragma cplusplus reset

extern void *fn_80072C98(void *);
extern void *fn_800651A8();
extern void fn_80072A80(void *);
extern void fn_800F5E84(void *);
extern void fn_800F59EC(void *);
extern void fn_800728C0(void *);
extern void fn_802DA1D0(void *);

#pragma cplusplus on
extern "C" void fn_8010A254(char *p)
{
    void *q = fn_80072C98(p + 0x90);

    if (q != 0) {
        void *r = fn_800651A8();

        fn_80072A80(p + 0x90);
        ((Dispatch8010A254 *)((char *)r + 0x78))->unk_0x14(q);
    }
    fn_800F5E84(p + 0x100);
    fn_800F59EC(p + 0x100);
    fn_800728C0(p + 0x90);
    fn_802DA1D0(p + 0x2f0);
}
#pragma cplusplus reset
