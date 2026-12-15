// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned int fn_8012EDDC(void);
double cos(double);
double sin(double);
extern float lbl_80558B80, lbl_80558B84, lbl_80558B88, lbl_80558B98, lbl_80558B9C, lbl_80558BA0, lbl_80558BA4, lbl_80558BA8;
extern const double lbl_80558B90;
extern float lbl_80558B80;
extern float lbl_80558B84;
extern float lbl_80558B88;
extern float lbl_80558B98;
extern float lbl_80558B9C;
extern float lbl_80558BA0;
extern float lbl_80558BA4;
extern float lbl_80558BA8;
void fn_8008BB44(void *arg0, int arg1, float *arg2, int arg3, int arg4)
{
    float roll;

    roll = (float)(fn_8012EDDC() % 0x64) * lbl_80558B98;
    arg2[5] = lbl_80558B80;
    arg2[3] = lbl_80558B84 * roll + lbl_80558B88;
    roll = (float)(fn_8012EDDC() % 0x64) * lbl_80558B98;
    arg2[4] = lbl_80558B84 * roll + lbl_80558B88;
    roll = (float)(fn_8012EDDC() % 0x64) * lbl_80558B98;
    roll = roll * lbl_80558BA4 * lbl_80558BA0 + lbl_80558B9C;
    arg2[0] = lbl_80558BA8 * (float)cos(roll) + arg2[3];
    arg2[2] = lbl_80558B80;
    arg2[1] = arg2[4] - lbl_80558BA8 * (float)sin(roll);
    roll = (float)(fn_8012EDDC() % 0x64) * lbl_80558B98;
    roll = roll * lbl_80558BA4 * lbl_80558BA0 + lbl_80558B9C;
    arg2[6] = arg2[3] - lbl_80558BA8 * (float)cos(roll);
    arg2[8] = lbl_80558B80;
    arg2[7] = lbl_80558BA8 * (float)sin(roll) + arg2[4];
}
