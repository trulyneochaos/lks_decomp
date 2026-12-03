// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055917C;
extern const float lbl_805591E8;
void fn_8009EE80(void *param_1, float *param_2)
{
    char local[0x68];
    char *obj;

    obj = (char *)fn_80391438(param_1);
    param_2[0] = param_2[0] - lbl_8055917C * *(float *)(obj + 0x20);
    param_2[1] = param_2[1] - lbl_805591E8;
    fn_8022914C(local);
    fn_80229210(local, 1);
    fn_802291D4(local, obj);
    fn_800F4010(local, param_2[0], param_2[1]);
    fn_800F37D4(local);
    fn_800F39DC(local);
    fn_800F3F60(local);
    dtor_8009EDF0(local, 0);
}
