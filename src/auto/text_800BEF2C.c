// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8005FE94(int);
extern unsigned short fn_80060470(void);
int fn_800BEF2C(float *arg0, float *arg1)
{
    int r;

    r = 0;
    fn_8005FE94(0);
    if (fn_80060470() < 2) {
        r = 0;
    } else {
        if (4.2296915 < arg1[0] && arg1[0] < 4.2382812 && 4.0107422 < arg1[2] && arg1[2] < 4.0239258) {
            r = 1;
        } else if (4.2226562 < arg1[0] && arg1[0] < 4.2297859 && 4.0097656 < arg1[2] && arg1[2] < 4.0214844) {
            r = 1;
        } else {
            r = 0;
        }
    }
    return r;
}
