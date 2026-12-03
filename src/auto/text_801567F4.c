// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned short a;
    unsigned short b;
    float f0;
    float f1;
    float f2;
    char name[0x20];
    unsigned int g0;
    unsigned int g1;
    unsigned int g2;
    unsigned char flag;
    unsigned int next;
} S2;

typedef struct {
    float x;
    float y;
    float z;
    S2 s;
} Big2;

extern const float lbl_8055AA58;
extern const float lbl_8055AA68;
extern char lbl_804D846C[];
extern int fn_80072160(void *, float);
extern int fn_80155A88(int, int, void *);

void fn_801567F4(int p)
{
    Big2 b;
    b.s.b = 0;
    b.x = lbl_8055AA58;
    b.y = lbl_8055AA58;
    b.z = lbl_8055AA58;
    b.s.f0 = lbl_8055AA58;
    b.s.f1 = lbl_8055AA58;
    b.s.f2 = lbl_8055AA58;
    b.s.name[0] = 0;
    b.s.g0 = 0;
    b.s.g1 = 0;
    b.s.g2 = 0;
    b.s.flag = 0;
    b.s.next = 0;
    b.s.a = 0xd;
    b.s.g0 = fn_80072160(lbl_804D846C, lbl_8055AA68);
    fn_80155A88(p, 3, &b.s);
}
