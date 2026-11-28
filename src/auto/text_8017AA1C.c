// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void* p);
extern float fn_80079E58(unsigned char* self, unsigned int index);
extern void fn_8016FB88(void* p);
extern unsigned char lbl_804D8578[];
int fn_8017AA1C(void* p, int mode) {
    int v;
    if (mode < 1 || 2 < mode) {
        return 0;
    }
    v = 0;
    if (mode == 2) {
        v = fn_8016FEB0((char*)p + 8);
    }
    fn_80079E58(lbl_804D8578, (unsigned char)v);
    fn_8016FB88(p);
    return 1;
}
