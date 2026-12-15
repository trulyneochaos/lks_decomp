// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_80557690;
extern int lbl_80557694;
extern float lbl_80559284;
extern float lbl_805592A8;
extern char lbl_804D846C[];
typedef struct {
    float ratio;
    float q;
} Frame800A6D58;
extern float fn_80072148(void *);
extern void fn_800A6F24(unsigned char);
extern unsigned int __cvt_fp2unsigned(float);

typedef struct {
    char pad[0xc];
    unsigned char c;
    char pad2[4];
    float ratio;
    unsigned char u;
    char pad3[3];
} State800A6D58;
void fn_800A6D58(void)
{
    float max = lbl_80559284 / fn_80072148(lbl_804D846C);
    switch (lbl_80557690) {
    case 1:
        fn_800A6F24(255);
        break;
    case 2:
        if (max > (float)(lbl_80557694 + 1)) {
            lbl_80557690 = 3;
            lbl_80557694 = __cvt_fp2unsigned(max);
        }
        break;
    case 3:
        if (max > (float)(lbl_80557694 + 4)) {
            lbl_80557690 = 2;
            lbl_80557694 = 0;
        }
        break;
    case 4:
        if ((lbl_80557694 -= 4) <= 0) {
            lbl_80557690 = 0;
            lbl_80557694 = 0;
        }
        break;
    }
}
