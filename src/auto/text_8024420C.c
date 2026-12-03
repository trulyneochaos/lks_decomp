// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct Params8024420C {
    unsigned char a : 1, b : 1, c : 1, d : 1, e : 4;
    unsigned char pad;
    short s;
    float f[12];
    unsigned char g : 1, h : 7;
    unsigned char i;
    char tail[0x2a];
};
extern const float lbl_8055CA68;
extern const float lbl_8055CA74;
extern void fn_80244298(struct Params8024420C *);

void fn_8024420C(void)
{
    struct Params8024420C p;
    float z = lbl_8055CA68;
    float o = lbl_8055CA74;
    p.a = 0;
    p.b = 1;
    p.c = 1;
    p.s = 0;
    p.d = 0;
    p.b = 0;
    p.f[0] = z; p.f[1] = z; p.f[2] = z; p.f[3] = z; p.f[4] = z; p.f[5] = z;
    p.f[6] = o; p.f[7] = o; p.f[8] = o;
    p.f[9] = z; p.f[10] = z; p.f[11] = z;
    p.g = 0;
    p.i = 0;
    fn_80244298(&p);
}
