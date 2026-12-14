// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];
extern const float lbl_8055AE38, lbl_8055AE3C, lbl_8055AE40, lbl_8055AE44, lbl_8055AE48, lbl_805576B0;
extern int fn_80072160(char *, float);
extern void fn_800728C0(void *);
extern void fn_8018B8DC(void *);
extern void fn_800724AC(void *);
extern void fn_802ED8F8(void *);
extern void fn_802ED914(void *, float);
void fn_8016E854(unsigned char *p)
{
    float v[3];
    p[0x24] = 0;
    p[0x25] = 1;
    p[0x26] = 0;
    *(int *)(p + 0x1c) = fn_80072160(lbl_804D846C, lbl_8055AE38);
    *(float *)(p + 0x81c) = lbl_8055AE3C;
    *(int *)(p + 0x3c) = -1;
    p[0x34] = 0;
    p[0x35] = 0;
    *(short *)(p + 0x36) = 0;
    p[0x38] = 0;
    fn_800728C0(p + 0x4c);
    *(int *)(p + 0x70) = 0;
    fn_8018B8DC(p + 0x74);
    *(int *)(p + 0x44) = 0;
    *(float *)(p + 0x28) = lbl_8055AE40;
    *(float *)(p + 0x2c) = lbl_8055AE40;
    *(float *)(p + 0x30) = lbl_8055AE40;
    *(short *)(p + 0x822) = -1;
    p[0x840] = 0;
    fn_800724AC(p + 0x844);
    v[0] = lbl_8055AE44;
    v[1] = lbl_8055AE44;
    v[2] = lbl_8055AE44;
    *(float *)(p + 0x850) = v[0];
    *(float *)(p + 0x854) = v[1];
    *(float *)(p + 0x858) = v[2];
    *(int *)(p + 0x40) = 0;
    *(float *)(p + 0x85c) = lbl_8055AE48;
    *(float *)(p + 0x860) = lbl_8055AE48;
    *(float *)(p + 0x864) = lbl_8055AE40;
    *(float *)(p + 0x868) = lbl_8055AE48;
    fn_802ED8F8(p + 0x86c);
    fn_802ED914(p + 0x86c, lbl_805576B0);
}
