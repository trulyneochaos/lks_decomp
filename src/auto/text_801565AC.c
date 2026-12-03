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
extern char lbl_80467C28[];
extern int fn_80155A88(int, int, void *);
extern int OSReport(const char *, ...);
extern char *strcpy(char *, const char *);
extern unsigned int strlen(const char *);

void fn_801565AC(int p, char *src, int val)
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
    b.s.a = 0xb;
    strcpy(b.s.name, src);
    if (strlen(src) > 0x1f) {
        OSReport(lbl_80467C28 + 0x3b, b.s.name);
    }
    b.s.g0 = val;
    fn_80155A88(p, 3, &b.s);
}
