// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" int fn_801336B4(void*, void*);
extern "C" int fn_8013360C(void*, void*);
extern "C" void* fn_80139EE0(void*, short);
extern "C" void OSReport(const char*, ...);
extern "C" char lbl_80467335[];
extern "C" char lbl_804A0D66[];
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern "C" int fn_801422AC(char* self, unsigned int arg, unsigned int msg)
{
    class Listener {
    public:
        virtual void slot0() = 0;
        virtual void slot1() = 0;
        virtual void slot2() = 0;
        virtual void slot3() = 0;
        virtual void slot4() = 0;
        virtual void slot5() = 0;
        virtual void slot6() = 0;
        virtual void slot7() = 0;
        virtual void slot8() = 0;
        virtual void slot9() = 0;
        virtual void slot10() = 0;
        virtual void slot11() = 0;
        virtual void slot12() = 0;
        virtual void slot13() = 0;
        virtual void slot14() = 0;
        virtual void slot15() = 0;
        virtual void slot16() = 0;
        virtual void slot17() = 0;
        virtual void slot18() = 0;
        virtual void slot19() = 0;
        virtual void slot20() = 0;
        virtual void slot21() = 0;
        virtual void slot22() = 0;
        virtual void slot23() = 0;
        virtual void slot24() = 0;
        virtual void slot25() = 0;
        virtual void slot26() = 0;
        virtual void slot27() = 0;
        virtual void slot28() = 0;
        virtual void slot29() = 0;
        virtual void slot30() = 0;
        virtual void slot31() = 0;
        virtual void slot32() = 0;
        virtual void slot33() = 0;
        virtual void slot34() = 0;
        virtual void slot35() = 0;
        virtual Listener* update(int, int) = 0;
    };
    if (msg != 2)
        return 0;
    short id = (short)fn_801336B4(self, &arg);
    int value = fn_8013360C(self, &arg);
    Listener* listener = (Listener*)fn_80139EE0(self, id);
    if (listener->update(0, value)) {
        listener->update(1, value);
    } else {
        OSReport(lbl_80467335 + 0x18b, lbl_804A0D66, value);
    }
    return 0;
}
