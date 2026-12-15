// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include <stdio.h>
void OSReport(const char* fmt, ...);
extern int lbl_805575D8;
extern int lbl_805575DC;
extern int lbl_8046CF70[4];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern int lbl_80555040;
void fn_80171CD8_report(const char* msg);
int fn_8017FA20(void);
int fn_80180A94(void);
int fn_800D4314(int, int, void*, int);

int fn_80171CD8(int* r3, int r4)
{
    int* r31 = r3;
    int r22 = r4;
    short r24;
    int r23;
    int i;
    char buf[64];
    void* items[6];

    if (r4 > 6) return 0;

    if (*(int*)r31 == 0) {
        int* t = (int*)lbl_8046CF70;
        int tmp[4];
        int idx;
        idx = *(int*)r31;
        tmp[0] = t[0];
        tmp[1] = t[1];
        tmp[2] = t[2];
        tmp[3] = t[3];
        sprintf(buf, lbl_8049D6D8, tmp[idx]);
        if (lbl_805575D8 != 0) {
            ((void (*)(int, char*))lbl_805575D8)(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport((const char*)lbl_80555040);
    }
    r24 = 0;
    r23 = fn_80180A94();
    fn_8017FA20();
    for (i = 0; i < r22 - 1; i++) {
        if (*(int*)((char*)r31 + 8) == 2) {
            int* t = (int*)lbl_8046CF70;
            int tmp[4];
            int idx;
            idx = *(int*)((char*)r31 + 12);
            tmp[0] = t[0];
            tmp[1] = t[1];
            tmp[2] = t[2];
            tmp[3] = t[3];
            sprintf(buf, lbl_8049D6D8, tmp[idx]);
            if (lbl_805575D8 != 0) {
                ((void (*)(int, char*))lbl_805575D8)(lbl_805575DC, buf);
            }
            OSReport(lbl_8049D6C8, buf);
            OSReport((const char*)lbl_80555040);
        }
        items[i] = 0;
        r31 = (int*)((char*)r31 + 8);
    }
    fn_800D4314(r24, r23, items, r22 - 1);
    return 1;
}
