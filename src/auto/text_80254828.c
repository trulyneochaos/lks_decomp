// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8025FB80(void *);
extern void fn_802EDA24(float *);
extern int fn_802ED91C(float *);
extern int fn_802ED934(float *);
void fn_80254828(char *self)
{
    fn_8025FB80(self);
    fn_802EDA24((float *)(self + 0x6dc));
    fn_802EDA24((float *)(self + 0x294));
    fn_802EDA24((float *)(self + 0x2f0));
    fn_802EDA24((float *)(self + 0x2fc));
    fn_802EDA24((float *)(self + 0x308));
    fn_802EDA24((float *)(self + 0x314));
    fn_802EDA24((float *)(self + 0x320));
    fn_802EDA24((float *)(self + 0x6bc));
    *(float *)(self + 0x2d4) = *(float *)(self + 0x604) - *(float *)(self + 0x608);
    if (fn_802ED91C((float *)(self + 0x6bc)) != 0) {
        fn_802EDA24((float *)(self + 0x604));
    }
    fn_802EDA24((float *)(self + 0x610));
    fn_802EDA24((float *)(self + 0x61c));
    fn_802EDA24((float *)(self + 0x2c0));
    fn_802EDA24((float *)(self + 0x628));
    fn_802ED934((float *)(self + 0x628));
}
