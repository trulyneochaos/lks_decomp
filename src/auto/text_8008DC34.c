// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8005FE94();
extern int fn_80181F60();
extern void fn_80181F70();
extern unsigned short lbl_80460F70[];
extern unsigned long lbl_80555230;
extern unsigned long lbl_80555234;
extern unsigned char lbl_80555238;
int fn_8008DC34(void)
{
    short local[6];
    int i;
    int j;
    int found;
    int cnt;
    int tmp;
    int n;

    if (lbl_80555238 == 0) {
        return 0;
    }
    local[0] = lbl_80460F70[0];
    local[1] = lbl_80460F70[1];
    local[2] = lbl_80460F70[2];
    local[3] = lbl_80460F70[3];
    local[4] = lbl_80460F70[4];
    local[5] = lbl_80460F70[5];
    cnt = lbl_80555230;
    lbl_80555234 = cnt;
    found = 0;
    for (i = 0; i < 3; i++) {
        if (cnt == ((char *)local)[i * 2]) {
            found = i;
            break;
        }
    }
    n = 0;
    for (j = 1; j < 3; j++) {
        tmp = found + j;
        if (tmp >= 3) {
            tmp -= 3;
        }
        if (local[tmp] >= 0) {
            if (fn_80181F60((char *)fn_8005FE94(0) + 0x32030, local[tmp]) != 0) {
                n = tmp;
            }
        }
    }
    lbl_80555230 = ((char *)local)[n];
    fn_80181F70((char *)fn_8005FE94(0) + 0x32030, 0x2f, lbl_80555230);
    return lbl_80555230 != lbl_80555234;
}
