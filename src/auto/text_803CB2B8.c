// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned char left;
    unsigned char sign;
    unsigned char width_set;
    unsigned char alt;
    unsigned char len;
    unsigned char conv;
    unsigned char pad[2];
    int width;
    int prec;
} fmt_t;

typedef struct {
    char sgn;
    char unused;
    short exp;
    struct {
        unsigned char length;
        unsigned char text[32];
        unsigned char unused;
    } sig;
} decimal_t;

typedef struct {
    char style;
    char unused;
    short digits;
} decform_t;

extern char *lbl_804C8138;
extern void __num2dec(const decform_t *f, double x, decimal_t *d);
extern char *strcpy(char *dst, const char *src);
extern double fabs(double x);
extern char *long2str_803CADF0(int num, char *buff, fmt_t *f);
