// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on

class VObj802F0F48 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10();
};

extern "C" void fn_8029ED78(void);
extern "C" void fn_802F0FDC(void *);
extern "C" void fn_8004AF20(void *);
extern char lbl_804ADB04[];

extern "C" void *fn_802F0F48(char *self)
{
    char *entry;

    fn_8029ED78();
    entry = self + 0xc8;
    *(void **)self = &lbl_804ADB04;
    do {
        fn_802F0FDC(entry);
        entry += 0xa0;
    } while (entry < self + 0xa0c8);
    fn_8004AF20(self + 0xa0d8);
    fn_8004AF20(self + 0xa0e4);
    fn_8004AF20(self + 0xa0f4);
    (*(void (**)(void *))((char *)(*(void **)self) + 0x10))(self);
    return self;
}
