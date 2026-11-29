// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055C830;
extern void *lbl_804A73B8[];
void fn_8022AE6C(void *obj)
{
    float *values = (float *)((char *)obj + 0x10);
    *(void **)obj = lbl_804A73B8;
    values[0] = lbl_8055C830;
    values[1] = lbl_8055C830;
    values[2] = lbl_8055C830;
    values[3] = lbl_8055C830;
}
