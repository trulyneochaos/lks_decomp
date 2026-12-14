// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern char lbl_8048869B[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_802F48D0(void *);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_802F69A0(int *p)
{
    struct Object {
        virtual void unk0();
        virtual void unk1();
        virtual void unk2();
        virtual void unk3();
        virtual void unk4();
        virtual void unk5();
        virtual void unk6();
        virtual void unk7();
        virtual void unk8();
        virtual void unk9();
        virtual void unk10();
        virtual void update();
    };
    unsigned int addr = (unsigned int)p;
    int i;

    int valid = (((((((addr & 0xff000000U) == 0x80000000U ||
          (addr & 0xff800000U) == 0x81000000U) ||
          (addr & 0xf8000000U) == 0x90000000U) ||
          (addr & 0xff000000U) == 0xc0000000U) ||
          (addr & 0xff800000U) == 0xc1000000U) ||
          (addr & 0xf8000000U) == 0xd0000000U) ||
          (addr & 0xffffc000U) == 0xe0000000U);
    if (!valid) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 478, lbl_8048869B + 0x61, p);
    }
    for (i = 0; i < p[6]; i++) {
        Object *obj = ((Object **)p[7])[i];
        if (obj) {
            obj->update();
        }
    }
    fn_802F48D0(p);
}
