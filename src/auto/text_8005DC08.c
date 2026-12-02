// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class ManagerInterface_8005DC08 {
    char unk_0[0x20];
public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3(unsigned int);
};
extern "C" unsigned long fn_800AEE70(void);
extern "C" void fn_80073C34(void *, void *);
extern char lbl_8045CAD5[];
#pragma cplusplus reset
extern unsigned long fn_800AEE70(void);
extern void fn_80073C34(void *, void *);
#pragma cplusplus on
#pragma global_optimizer off
extern "C" void fn_8005DC08(char *self)
{
    char *manager;
    switch (*(short *)(self + 0x24e8)) {
    case 1:
        fn_80073C34(self + 0x1f14, lbl_8045CAD5 + 0x1c9);
        break;
    case 2:
        manager = (char *)fn_800AEE70();
        ((ManagerInterface_8005DC08 *)(manager + 0xdc))->f3(*(unsigned int *)(self + 0x24ec));
        break;
    }
    *(short *)(self + 0x24e8) = 0;
    *(unsigned int *)(self + 0x24ec) = 0;
}
#pragma global_optimizer reset
#pragma cplusplus reset
