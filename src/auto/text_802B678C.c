// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];
extern const float lbl_8055D7F0;
extern void* fn_80072160(void* p, float f);
extern void* fn_8015865C(void);
extern void fn_80247078(void* a, int b, void* c, void* d, int e, int f, int g);
void fn_802B678C(void* self) {
    void* a = fn_80072160(lbl_804D846C, lbl_8055D7F0);
    fn_80247078(fn_8015865C(), 0, self, a, 0, 1, 0);
}
