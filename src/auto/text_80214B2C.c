// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A6F2F[];
extern char lbl_804A6EFC[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma push
#pragma force_active on
static void DoPanic(void *self) {
    Panic__Q24nw4r2dbFPCciPCce(lbl_804A6F2F, 0xb2, lbl_804A6EFC, self);
}
#pragma pop

extern char lbl_804A6F2F[];
extern char lbl_804A6EFC[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_80214B2C(float *self, float f) {
    if ((int)self & 3) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A6F2F, 0xb2, lbl_804A6EFC, self);
    }
    self[9] = f;
    self[10] = f;
}
