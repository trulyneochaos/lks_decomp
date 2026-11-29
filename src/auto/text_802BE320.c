// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8004BDB4(void *, const float *);
extern const float lbl_8055D940;
void fn_802BE320(void **object, void *owner)
{
    float offset[3];
    object[0] = owner;
    object[1] = 0;
    object[2] = 0;
    object[3] = 0;
    offset[2] = offset[1] = offset[0] = lbl_8055D940;
    fn_8004BDB4(object + 4, offset);
}
