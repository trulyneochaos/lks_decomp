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
} S801560BC;

typedef struct {
    float x;
    float y;
    float z;
    S801560BC s;
} Big801560BC;

typedef struct { float x, y, z; } Vec801560BC;
extern const float lbl_8055AA58;
extern int fn_80155A88(int, int, void *);

void fn_801560BC(int p, float *v)
{
    Big801560BC b;
    float x = v[0];
    float y = v[1];
    float z = v[2];
    b.s.b = 0;
    b.s.f0 = lbl_8055AA58;
    b.s.f1 = lbl_8055AA58;
    b.x = lbl_8055AA58;
    b.y = lbl_8055AA58;
    b.z = lbl_8055AA58;
    b.s.name[0] = 0;
    b.s.g0 = 0;
    b.s.g1 = 0;
    b.s.g2 = 0;
    b.s.flag = 0;
    b.s.next = 0;
    b.s.a = 4;
    b.s.f0 = x;
    b.s.f1 = y;
    b.s.f2 = z;
    fn_80155A88(p, 1, &b.s);
}
