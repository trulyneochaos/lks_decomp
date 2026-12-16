// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec80243E68;

typedef struct {
    unsigned char a : 1, b : 1, c : 1, d : 1, e : 4;
    unsigned char pad;
    short s;
    float f[12];
    unsigned char g : 1, h : 7;
    unsigned char i;
} Params80243E68;

extern float lbl_8055CA68;
extern float lbl_8055CA74;
extern float lbl_8055CA78;
extern float lbl_8055CA7C;
extern char lbl_80478130[];

void fn_80247A24(void *);
void fn_8015371C(void);
int fn_80153EB4(int, void *);
void fn_80244298(void *, void *, int, void *);
void fn_80247A84(void *, void *);
void *dtor_80247A44(void *, int);
void OSReport(const char *, ...);
