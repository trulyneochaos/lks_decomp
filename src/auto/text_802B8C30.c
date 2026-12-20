// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int unk0, layout, id;
    unsigned char fade;
    unsigned duration, ticks, elapsed;
    unsigned char active;
    unsigned warning, critical;
    int handle, minOnes, minTens, secOnes, secTens;
} TimerDisplay;

typedef struct { int v[3]; } TimerStyles;
typedef struct { int v[5]; } TimerPanes;
typedef struct { unsigned char v[3]; } TimerPrefix;
typedef struct { int data[2]; unsigned short w, h; int pad[3]; unsigned flags; } TimerTexMap;
extern TimerStyles lbl_804839A4;
extern TimerPanes lbl_804839B0;
extern TimerPrefix lbl_8055D868;
extern int lbl_805566F8;
extern char lbl_804839E0[], lbl_804D846C[];
extern float lbl_8055D890, lbl_8055D894;
extern float fn_80072148(char *);
extern int sprintf(char *, const char *, ...);
extern int fn_80166CB8(), fn_80166698(), fn_8017FA20(), fn_80166D34();
extern unsigned char fn_80166050();
extern void fn_80165370(), fn_801669A8(), fn_8017FFCC(), fn_80165250(), fn_801655CC(), fn_80164AA0();
extern void fn_801650A0(int, int, float, float);
extern void fn_80164D88(int, int, float, int, int);
extern void Set__Q34nw4r3lyt6TexMapFP10TPLPaletteUl(TimerTexMap *, int, unsigned);
