// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804DE700[];
extern char lbl_804DE7D8[];
extern const float lbl_8055B1A0;
extern const float lbl_8055B190;
extern const float lbl_8055B1B8;
void fn_803BF260(void*);
void fn_803BF974(int, void*);
void fn_803BF2F0(void);
void fn_803BEA60(int, int);
void fn_803BF324(int, int, int, int, int);
void fn_803C0668(int, int, int);
void fn_803BECC4(void*);
void fn_803BF4C4(int, void*);
#define P(v) (*(volatile float *)0xcc008000 = *(const volatile float *)&(v))
#define C(v) (*(volatile unsigned char *)0xcc008000 = (v))
#pragma optimize_for_size on

void fn_80188BC0(unsigned char r, unsigned char g, unsigned char b, unsigned char a)
{
    volatile float *position;
    volatile unsigned char *color;
    fn_803BF260(lbl_804DE700);
    fn_803BF974(7, lbl_804DE7D8);
    fn_803BF2F0();
    fn_803BEA60(9, 1);
    fn_803BEA60(11, 1);
    fn_803BF324(7, 9, 1, 4, 0);
    fn_803BF324(7, 11, 1, 5, 0);
    fn_803C0668(0xb0, 7, 5);
    position = (volatile float *)0xcc008000;
    color = (volatile unsigned char *)0xcc008000;
    *position = *(const volatile float *)&lbl_8055B1B8;
    *position = *(const volatile float *)&lbl_8055B1B8;
    *position = *(const volatile float *)&lbl_8055B190;
    *color = r;
    *color = g;
    *color = b;
    *color = a;
    *position = *(const volatile float *)&lbl_8055B1A0;
    *position = *(const volatile float *)&lbl_8055B1B8;
    *position = *(const volatile float *)&lbl_8055B190;
    *color = r;
    *color = g;
    *color = b;
    *color = a;
    *position = *(const volatile float *)&lbl_8055B1A0;
    *position = *(const volatile float *)&lbl_8055B1A0;
    *position = *(const volatile float *)&lbl_8055B190;
    *color = r;
    *color = g;
    *color = b;
    *color = a;
    *position = *(const volatile float *)&lbl_8055B1B8;
    *position = *(const volatile float *)&lbl_8055B1A0;
    *position = *(const volatile float *)&lbl_8055B190;
    *color = r;
    *color = g;
    *color = b;
    *color = a;
    *position = *(const volatile float *)&lbl_8055B1B8;
    *position = *(const volatile float *)&lbl_8055B1B8;
    *position = *(const volatile float *)&lbl_8055B190;
    *color = r;
    *color = g;
    *color = b;
    *color = a;
    fn_803BECC4(lbl_804DE700);
    fn_803BF4C4(7, lbl_804DE7D8);
}
