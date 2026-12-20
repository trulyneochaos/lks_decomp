// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#ifdef __MWERKS__
extern void fn_8023A934(void *self);
#endif
extern void *lbl_80557A4C;
#ifdef __MWERKS__
void *fn_800733DC(unsigned long size, void *arg);
#endif
#pragma cplusplus on
extern void fn_8023A934(void *);
extern "C" void *fn_800733DC(unsigned long, void *);
extern "C" void *fn_8023A8BC(void *param)
{
    if (param != 0) {
        void *o = fn_800733DC(0x190, param);
        if (o != 0) {
            try {
            } catch (...) {
            }
        }
        lbl_80557A4C = o;
        if (o != 0) {
            fn_8023A934(o);
        }
    }
    return lbl_80557A4C;
}
