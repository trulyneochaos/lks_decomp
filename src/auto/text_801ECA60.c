// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned int id;
    unsigned int *ptr;
    unsigned int sub;
    float value;
} Subst;

extern char *lbl_80473548[];
extern unsigned int lbl_805575D8;
extern unsigned int lbl_805575DC;
extern unsigned int lbl_80555040;
extern float lbl_8055BF74;

extern void OSReport(const char *, ...);
extern void fn_800AEE70(void);
extern void fn_800B0754(float, int *);
extern void fn_801813B0(unsigned int *, int *);
extern int fn_8011E74C(void);
