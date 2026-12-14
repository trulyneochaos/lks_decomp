// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma scheduling 750
typedef struct Unk80317554 Unk80317554;
struct Unk80317554 {
    char pad0[0x10];
    void (*unk10)(Unk80317554 *);
    char pad14[4];
    int *unk18;
    int *unk1C;
    int *unk20;
};

void fn_80336D04(void **self, const char *arg);
extern char lbl_80556BC4[];
extern char lbl_80556BBC[];

void fn_80317554(Unk80317554 *self, void **arg)
{
    if (arg[0] != (void *)self->unk18) {
        if (arg[0] != 0)
            fn_80336D04(arg, lbl_80556BC4);
        else
            self->unk1C = 0;
        if (arg[0] != 0)
            fn_80336D04(arg, lbl_80556BBC);
        else
            self->unk20 = 0;
        self->unk18 = arg[0];
    }
    self->unk10(self);
}
