// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class CObj80064338 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C(int);
};

extern char lbl_804D6D58[];
extern char lbl_804D8578[];
extern "C" void fn_80079EFC(void *, int);
extern "C" void fn_80079C80(void *, int);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80064338(void)
{
    char *base;
    unsigned int mask;

    fn_80079EFC(lbl_804D8578, 0);
    fn_80079EFC(lbl_804D8578, 1);
    fn_80079C80(lbl_804D8578, 0);
    fn_80079C80(lbl_804D8578, 1);
    base = lbl_804D6D58;
    mask = *(unsigned int *)(base + 0x1e0);
    mask &= 0xfffffffb;
    *(unsigned int *)(base + 0x1e0) = mask;
    ((CObj80064338 **)base)[*(int *)(base + 0x6c)]->v1C(3);
}
#pragma cplusplus reset
