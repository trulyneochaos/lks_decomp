// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *, ...);
extern const char lbl_80467335[];
extern int fn_80133804(char *, int **);
extern int fn_801336B4(char *, int **);
#pragma cplusplus on
#pragma optimize_for_size on
#pragma global_optimizer off
#pragma use_lmw_stmw on
extern "C" int fn_8013DDF4(char *self, int *cursor, unsigned int op)
{
    class Thing {
    public:
        virtual void Slot0() = 0;
        virtual void Slot1() = 0;
        virtual void Slot2() = 0;
        virtual void Slot3() = 0;
        virtual void Slot4() = 0;
        virtual void Slot5() = 0;
        virtual void Slot6() = 0;
        virtual void Slot7() = 0;
        virtual void Slot8() = 0;
        virtual void Slot9() = 0;
        virtual void Slot10() = 0;
        virtual void Slot11() = 0;
        virtual void Slot12() = 0;
        virtual void Slot13() = 0;
        virtual void Slot14() = 0;
        virtual void Slot15() = 0;
        virtual void Slot16() = 0;
    };

    int slot;
    int field;
    int *entry;

    if (op != 5)
        return -1;
    slot = fn_80133804(self, &cursor);
    fn_80133804(self, &cursor);
    fn_801336B4(self, &cursor);
    fn_801336B4(self, &cursor);
    field = fn_801336B4(self, &cursor);
    if (field < 2 && field >= 0)
        goto ok;
    return -1;
ok:
    ((Thing *)*(void **)(self + 0x10))->Slot2();
    OSReport(lbl_80467335 + 0x36);
    entry = (int *)(*(int *)(self + 8) + slot * 8);
    entry[1] = 0;
    entry[0] = 2;
    return 0;
}
#pragma use_lmw_stmw off
#pragma global_optimizer reset
#pragma optimize_for_size reset
#pragma cplusplus reset
