// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055E360;
extern const float lbl_8055E368;
extern char lbl_804ADEB5[];
extern char lbl_804ADE93[];
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern float FLog__Q34nw4r4math6detailFf(float x);
float fn_802F7CA4(float x)
{
    if (!(x > lbl_8055E360)) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_804ADEB5, 0x127, lbl_804ADE93);
    }
    if (x > lbl_8055E360) {
        return FLog__Q34nw4r4math6detailFf(x);
    }
    return lbl_8055E368;
}
