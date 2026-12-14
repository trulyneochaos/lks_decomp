// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on

class VObj8021BED0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10();
};

extern "C" void fn_801A3568(void *);
extern "C" void fn_801A3604(void *);
extern char lbl_804A710C[];

extern "C" void *fn_8021BED0(char *self)
{
    char *entry;
    fn_801A3568(self);
    entry = self + 0x13a4;
    *(char **)self = lbl_804A710C;
    do {
        fn_801A3604(entry);
        entry += 0x24;
    } while (entry < self + 0x1bcc);
    ((VObj8021BED0 *)self)->v10();
    return self;
}
