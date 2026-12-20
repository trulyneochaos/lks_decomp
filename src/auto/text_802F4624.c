// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
#ifdef __MWERKS__
extern char lbl_8048869B[];
#endif
#ifdef __MWERKS__
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#endif
#pragma cplusplus on
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern "C" char lbl_8048869B[];
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma cplusplus on
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern "C" bool fn_802F4624(int *p, int index) {
    unsigned addr = (unsigned)p;
    if (!((((((((((((((addr & 0xff000000) == 0x80000000 || (addr & 0xff800000) == 0x81000000) != 0) || (addr & 0xf8000000) == 0x90000000) != 0) || (addr & 0xff000000) == 0xc0000000) != 0) || (addr & 0xff800000) == 0xc1000000) != 0) || (addr & 0xf8000000) == 0xd0000000) != 0) || (addr & 0xffffc000) == 0xe0000000) != 0)))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B,95,lbl_8048869B+97,p);
    if (index > p[4]-1)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B,96,lbl_8048869B+148,index,p[4]-1);
    return !(((unsigned short *)p[5])[index] & 0xc000);
}
