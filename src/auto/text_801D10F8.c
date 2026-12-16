// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int type;
    float value;
} Arg;

typedef struct {
    const char *names[4];
} ArgumentTypeNames;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_8047329C[];
extern const ArgumentTypeNames *lbl_80473058;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern float lbl_8055BDB8;
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void *fn_80059AB4(void);
extern void *fn_80224698(int);
