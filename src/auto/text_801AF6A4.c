// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int a;
    unsigned short b, c;
    int d, e, f;
    unsigned char g;
} BlendState;

typedef struct {
    int a, b, c, d, e, f, g, h;
} BlendResult;

extern char lbl_804DEB88[], lbl_80471328[];
extern char *lbl_805578E0;
extern int lbl_805578D8, lbl_805578E4;
extern unsigned char lbl_805578DC, lbl_805578DD, lbl_805578DE, lbl_805578F0;
extern unsigned short lbl_805578E8;
extern float lbl_805578EC, lbl_8055B848, lbl_8055B820;
extern char *fn_8008A6C4(void);
extern void *fn_8008A894(void);
extern void fn_801B3664(void *, void *);
extern BlendState fn_802A06F4(void *);
extern void fn_802A0830(BlendState *, int);
extern void fn_802A0838(BlendState *, BlendState *, float);
extern void fn_802A1750(BlendState *, BlendState *);
extern BlendResult fn_802A0778(BlendState *);
extern void fn_801B3B64(void *, float);
extern int fn_801B40A4(void *);
extern int fn_801B40B8(void *);
extern void fn_801B4098(void *);
extern void *fn_80059AB4(void);
extern void fn_8005DFEC(void *, char *);
extern void fn_8008A864(void *, int);
extern void fn_8008A870(void *, int);
extern void OSReport(const char *, ...);
extern void fn_802B9B60(void *);
extern int fn_802ED1F8(void *, int);
extern char *fn_80059E4C(void);
extern char *fn_80097A64(void);
extern void fn_802ED09C(void *);
