// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class CObj800643CC {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C(int);
};

extern char lbl_804D6D8C[];
extern CObj800643CC *lbl_804D6D58[];
extern char lbl_804D8578[];
extern "C" void fn_80079C94(void *, int);
extern "C" void WPADDisconnect(int);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800643CC(void)
{
    lbl_804D6D58[*(int *)(lbl_804D6D8C + 0x6c)]->v1C(4);
    fn_80079C94(lbl_804D8578, 0);
    fn_80079C94(lbl_804D8578, 1);
    WPADDisconnect(2);
    WPADDisconnect(3);
}
#pragma cplusplus reset
