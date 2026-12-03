// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_805587F8;
extern int lbl_805575A4;
#define lbl_805575A4 ((char *)lbl_805575A4)
extern char lbl_8045CD24[];
extern char *strcpy(char *, const char *);
extern void fn_8005FC60();
extern void fn_8006087C();
extern void fn_8005FBAC();
extern void fn_80181DB8();
extern void fn_8016CCB8();
extern void fn_801AD29C();
extern void fn_802B9528();
extern void fn_80238B58();
extern void fn_80181F4C();
extern void fn_80181F70();
void fn_80060068(char *param_1)
{
    *(int *)param_1 = 0;
    *(int *)(param_1 + 4) = 0;
    *(float *)(param_1 + 8) = lbl_805587F8;
    strcpy(param_1 + 0x10, lbl_805575A4);
    strcpy(param_1 + 0x30, lbl_8045CD24);
    fn_8005FC60(param_1 + 0x50);
    fn_8006087C(param_1 + 0x60);
    fn_8005FBAC(param_1 + 0x10000 - 0x1de0);
    fn_80181DB8(param_1 + 0x30000 + 0x2030);
    fn_8016CCB8(param_1 + 0x30000 + 0x2a4c);
    fn_801AD29C(param_1 + 0x30000 + 0x364c);
    fn_802B9528(param_1 + 0x30000 + 0x394c);
    fn_80238B58(param_1 + 0x30000 + 0x5de4);
    fn_80181F4C(param_1 + 0x30000 + 0x2030, 0x12, 1);
    fn_80181F70(param_1 + 0x30000 + 0x2030, 0x28, 8);
    fn_80181F70(param_1 + 0x30000 + 0x2030, 0x29, 5);
}
