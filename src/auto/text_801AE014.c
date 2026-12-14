// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8008A6C4(void);
extern int fn_8008A894(void);
extern void fn_801B34D8(void *, int);
extern void fn_801B38B4(void *, int, float, float);
extern void fn_801B3838(void *, int, int);
extern void fn_801B3650(void *, float, float);
extern void fn_801B3AE0(void *, int, void *, int, float);
extern void fn_801B40D8(void *);
extern char *lbl_805578E0;
extern int lbl_805578D8;
extern float lbl_8055B810;
extern float lbl_8055B820;
extern float lbl_8055B824;
extern float lbl_8055B818;
typedef union {
    int i;
    float f;
} IntFloat;
void fn_801AE014(unsigned int arg0, float f31)
{
    char *obj = lbl_805578E0;
    char *sub = obj + 0x1c;
    float ratio = f31 / 100.0f;

    fn_8008A6C4();
    fn_801B34D8(sub, fn_8008A894());
    fn_801B38B4(sub, 8, lbl_8055B820 - ratio * (float)arg0,
                lbl_8055B820 - ratio * (float)arg0);
    fn_801B3838(sub, 7, 0xb4);
    fn_801B3650(sub, (float)arg0, lbl_8055B810);
    fn_801B3AE0(obj, 2, sub, 1, (float)arg0);
    fn_801B40D8(obj);
    lbl_805578D8 = 7;
}
