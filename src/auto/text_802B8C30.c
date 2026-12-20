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
extern void fn_80164D88(int, int, int, int, float);
extern void Set__Q34nw4r3lyt6TexMapFP10TPLPaletteUl(TimerTexMap *, int, unsigned);

extern unsigned char lbl_8055D869, lbl_8055D86A;
void fn_802B8C30(TimerDisplay *t)
{
    int pane, key, left, minutes, seconds, minOnes, minTens, secOnes, secTens, style;
    unsigned char level;
    unsigned i;
    char m1[64], m10[64], s1[64], s10[64], colon[64];
    TimerPanes panes;
    char *names[5];
    TimerTexMap map;
    TimerStyles styles;
    float size[2];
    TimerPrefix prefix;
    int palette;

    if (!t->layout) return;
    pane = fn_80166CB8(t->layout, t->id);
    if (!pane) return;
    if (t->fade == 1 || t->fade == 4) {
        t->fade = 4;
        key = lbl_805566F8;
        fn_80165370(pane, (unsigned char)(fn_80166050(pane, key) + 10), key);
        if ((int)fn_80166050(pane, lbl_805566F8) >= 245) {
            t->fade = 3;
            fn_80165370(pane, 255, lbl_805566F8);
        }
    } else if (t->fade == 2) {
        key = lbl_805566F8;
        fn_80165370(pane, (unsigned char)(fn_80166050(pane, key) - 10), key);
        if ((int)fn_80166050(pane, lbl_805566F8) <= 10) {
            t->fade = 0;
            fn_80165370(pane, 0, lbl_805566F8);
            fn_801669A8(fn_80166698(), t->id, 0);
        }
    }
    if (!t->active) return;
    t->ticks++;
    t->elapsed = (unsigned)(t->ticks * fn_80072148(lbl_804D846C));
    if (t->duration < t->elapsed && t->handle) {
        key = t->handle;
        fn_8017FFCC(fn_8017FA20(), key, 1);
        t->handle = 0;
        if (t->id != 9999) {
            t->active = 0;
            t->fade = 2;
            t->ticks = 0;
        }
    }
    if (t->duration < t->elapsed) return;
    left = t->duration - t->elapsed;
    minutes = left / 60;
    seconds = left % 60;
    minOnes = minutes % 10;
    minTens = minutes / 10;
    secOnes = seconds % 10;
    secTens = seconds / 10;
    level = 0;
    if (t->warning > left) level = 1;
    if (t->critical > left) level = 2;
    styles = lbl_804839A4;
    style = styles.v[level];
    prefix.v[0] = lbl_8055D868.v[0];
    prefix.v[1] = lbl_8055D869;
    prefix.v[2] = lbl_8055D86A;
    sprintf(m1, lbl_804839E0, prefix.v, minOnes, style);
    sprintf(m10, lbl_804839E0, prefix.v, minTens, style);
    sprintf(s1, lbl_804839E0, prefix.v, secOnes, style);
    sprintf(s10, lbl_804839E0, prefix.v, secTens, style);
    sprintf(s10, lbl_804839E0, prefix.v, secTens, style);
    sprintf(colon, lbl_804839E0 + 11, style);
    panes = lbl_804839B0;
    names[0] = m10;
    names[1] = m1;
    names[2] = s10;
    names[3] = s1;
    names[4] = colon;
    for (i = 0; i < 5; i++) {
        palette = fn_80166D34(t->layout, names[i]);
        if (palette) {
            Set__Q34nw4r3lyt6TexMapFP10TPLPaletteUl(&map, palette, 0);
            map.flags &= ~0x40000;
            map.flags &= ~0x18000;
            size[1] = map.h;
            size[0] = map.w;
            fn_80165250(pane, size, panes.v[i]);
            fn_801655CC(pane, panes.v[i], 0, &palette);
        }
    }
    if (t->id != 124) return;
    if (t->minTens != minTens || t->minOnes != minOnes || t->secTens != secTens || t->secOnes != secOnes) {
        for (i = 0; i < 4; i++) {
            fn_80164AA0(pane, 0, panes.v[i]);
            fn_801650A0(pane, panes.v[i], lbl_8055D890, lbl_8055D890);
        }
    }
    if (t->minTens != minTens) fn_80164D88(pane, 0, lbl_8055D890, panes.v[0], 1);
    if (t->minOnes != minOnes) fn_80164D88(pane, 0, lbl_8055D890, panes.v[1], 1);
    if (t->secTens != secTens) fn_80164D88(pane, 0, lbl_8055D890, panes.v[2], 1);
    if (t->secOnes != secOnes) fn_80164D88(pane, 0, lbl_8055D890, panes.v[3], 1);
    t->minTens = minTens;
    t->minOnes = minOnes;
    t->secTens = secTens;
    t->secOnes = secOnes;
    if (t->warning == left) {
        if (t->layout && (key = fn_80166CB8(t->layout, t->id)))
            fn_80164D88(key, 1, lbl_8055D890, lbl_805566F8, 0);
    } else if (t->critical == left) {
        if (t->layout && (key = fn_80166CB8(t->layout, t->id)))
            fn_80164D88(key, 1, lbl_8055D894, lbl_805566F8, 0);
    }
    if (t->warning < left) fn_80164AA0(pane, 1, lbl_805566F8);
}
