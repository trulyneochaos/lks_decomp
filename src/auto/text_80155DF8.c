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
} S80155DF8;

typedef struct {
    float x;
    float y;
    float z;
    S80155DF8 s;
} Big80155DF8;

extern const float lbl_8055AA58;
extern int fn_80155A88(int, int, void *);
void fn_80155DF8(int p, float *v);
