// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int type;
    float value;
} Arg;

typedef struct {
    int type;
    int pad;
    float value;
} VecArg;

typedef struct {
    int pad[4];
} V4;

typedef struct {
    void *vtable;
} Obj;

typedef void (*VtableFn)(void *, void *);

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern void *lbl_80473358[4];
extern float lbl_8055BED4;
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern int fn_80122A28(void *self, void *arg, int n);
