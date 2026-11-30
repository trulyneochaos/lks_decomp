// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct Base8007380C { char pad[0x20]; };
class Dispatch8007380C : public Base8007380C {
public:
    virtual void unk_0x08(); virtual void unk_0x0C();
    virtual void unk_0x10(); virtual void unk_0x14(void *);
};
#pragma cplusplus reset

extern void *fn_80073B18(void *, int);
extern void fn_80072A80(void *);
extern void fn_804535A4(void *, void *);
#pragma cplusplus on
extern "C" void fn_8007380C(char *p)
{
    void *q = fn_80073B18(p, 0);

    if (q != 0) {
        fn_80072A80(q);
        fn_804535A4(p + 0x48, q);
        ((Dispatch8007380C *)(p + 0x24))->unk_0x14(q);
    }
    fn_80072A80(p + 0x24);
    fn_80072A80(p);
}
#pragma cplusplus reset
