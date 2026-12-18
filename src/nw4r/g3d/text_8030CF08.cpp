// text_8030CF08.cpp: native C++.

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma optimization_level 4

extern "C" {
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80498481[], lbl_80498467[], lbl_8049845C[], lbl_80556B20;
extern char lbl_804AE7A8[], lbl_804AE778[];
}

extern "C" unsigned int fn_8030CF08(int *self, unsigned int idx)
{
    int *obj;
    if (*self == 0) Panic__Q24nw4r2dbFPCciPCce(lbl_80498481, 0x39, lbl_80498467, lbl_8049845C, &lbl_80556B20);
    if (*self == 0) Panic__Q24nw4r2dbFPCciPCce(lbl_80498481, 0x39, lbl_80498467, lbl_8049845C, &lbl_80556B20);
    obj = (int *)*self;
    if (idx >= *(unsigned int *)((char *)obj + obj[9])) Panic__Q24nw4r2dbFPCciPCce(lbl_804AE7A8, 0x61, lbl_804AE778);
    if (*self == 0) Panic__Q24nw4r2dbFPCciPCce(lbl_80498481, 0x39, lbl_80498467, lbl_8049845C, &lbl_80556B20);
    if (*self == 0) Panic__Q24nw4r2dbFPCciPCce(lbl_80498481, 0x39, lbl_80498467, lbl_8049845C, &lbl_80556B20);
    obj = (int *)*self;
    return *(unsigned int *)((char *)obj + obj[9] + idx * 4 + 4);
}
