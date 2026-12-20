// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern char lbl_80486B71[];
extern char lbl_804D8578[];
extern const float lbl_8055E088;
extern const float lbl_8055E0A4;
extern const float lbl_8055E0A8;
extern const float lbl_8055E0AC;
extern const float lbl_8055E0B0;
extern const float lbl_8055E0B4;
extern const float lbl_8055E0B8;
extern const float lbl_8055E0BC;
extern const float lbl_8055E0C0;
extern const float lbl_8055E0C4;
extern int sprintf(char *, const char *, ...);
extern void *fn_80166CB8(void *, int);
extern void *fn_80169180(void);
extern void *fn_80190C38(void *);
extern int fn_80079CF8(void *, int, int);
extern void fn_8019DF38(void);
extern void fn_8019DF48(void);
extern void fn_8019DEEC(void);
extern void fn_8019DEB0(void);
extern void *fn_8019BDF8(void);
extern void fn_8005FE94(int);
extern int fn_802393F8(void *, int);
extern void fn_802393BC(void *, unsigned short, int);
extern void fn_800651A8(void);
extern void fn_800684F0(void *, void *);
extern int fn_80190C30(void *);
extern int fn_80191284(void *);
extern void fn_80271F10(void *, int, int, int, int, int, int);
extern void fn_80271B5C(void *, int, int, int, int, int, int);
extern void fn_80272500(void *, int, int);
extern int fn_802E7984(void *);
extern int fn_802E8044(void *);
extern int fn_802E804C(void *);
extern void fn_802E7734(void *);
extern void fn_802E701C(void *);
extern void fn_80164AA0(void *, int, const char *);
extern void fn_80164D88(void *, int, const char *, int, float);
extern void fn_8009897C(void *, void *, void *);
extern void *fn_80192AC0(void *, float, void *);
extern void fn_80192B14(void *, void *);
extern void fn_80164F58(void *, void *, const char *);
extern void fn_80165BF0(void *, void *, void *);
extern void fn_80212614(void *, void *, float);
extern void fn_8004BDB4(void *, void *);
extern void fn_80164BD8(void *, int, const char *);
extern void fn_801661D4(void *, char *, int, void *);
extern void fn_80165414(void *, const char *, int, void *);
extern void fn_80165F08(void *, void *, const char *);
extern void fn_80165250(void *, void *, const char *);
extern float fn_8016C000(float);
extern float *fn_8004CCE0(float *, float, float, float);
void fn_802E79F4(char *self)
{
    char name[64];
    char msg[64];
    char out[64];
    int sel;
    int cnt;
    int prev;
    int cur;
    int n;
    int b0;
    int b1;
    int b2;
    void *hud;
    void *mgr;
    void *pane;
    float rect[4];
    float pos[3];
    float tmp[3];
    float f;
    float ratio;
    float val;

    if (*(int *)(self + 0x678) >= 0) {
        *(int *)(self + 0x678) -= 1;
    }
    if (*(int *)(self + 0x678) >= 0) {
        return;
    }
    pane = fn_80166CB8(*(void **)(self + 0x78), 0x49);
    if (pane == 0) {
        return;
    }
    hud = fn_80190C38(fn_80169180());
    if (fn_80079CF8(lbl_804D8578, 0, 5) != 0) {
        fn_8019DF38();
        *(int *)(self + 0x10) = 1;
        return;
    }
    if (fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
        int idx = fn_802E7984(self);
        int off = idx * 12;
        if (*(unsigned char *)(self + off + 0xb0) != 0) {
            unsigned short cur_id;
            unsigned short new_id;
            fn_8019DF48();
            fn_8005FE94(0);
            fn_8019BDF8();
            cur_id = fn_802393F8(*(void **)(self + 0xa4), 0) & 0xffff;
            new_id = *(int *)(self + off + 0xac) & 0xffff;
            if (cur_id != new_id) {
                fn_8005FE94(0);
                fn_8019BDF8();
                fn_802393BC(*(void **)(self + 0xa4), new_id, 0);
                fn_800651A8();
                fn_800684F0(*(void **)(self + 0xa4), 0);
            }
            fn_8019DF38();
            *(int *)(self + 0x10) = 1;
            return;
        }
    }
    {
        int cur_row = fn_80190C30(self + 0x18);
        int times = (*(int *)(self + 0x94 + 0x4 + 0x0 + 0x10) - 1) / 9 + 1;
        int col = 9;
        int old_row = cur_row;

        if (times - 1 == fn_80191284(self + 0x18)) {
            col = (*(int *)(self + 0xa8) - (times - 1) * 9) % 9;
        }
        fn_80271F10(self + 0x18, 0, col, 1, 0, 1, 1);
        fn_80271B5C(self + 0x18, 0, times, 0, 0, 1, 1);

        b0 = 0;
        b1 = 0;
        if (cur_row == fn_80190C30(self + 0x18) && fn_802E8044(self + 0x18) != 0) {
            fn_8019DEEC();
            fn_80272500(self + 0x18, 0, 0);
            b0 = 1;
        } else if (cur_row == fn_80190C30(self + 0x18) && fn_802E804C(self + 0x18) != 0) {
            fn_8019DEB0();
            fn_80272500(self + 0x18, 8, 0);
            b1 = 1;
        }
        if (fn_80190C30(self + 0x18) - cur_row >= -2) {
            if (fn_80079CF8(lbl_804D8578, 0, 7) != 0) {
                b0 = 1;
            } else if (fn_80190C30(self + 0x18) - cur_row <= 2) {
                if (fn_80079CF8(lbl_804D8578, 0, 8) != 0) {
                    b1 = 1;
                }
            }
        }
        if (b0 != 0) {
            int w = *(int *)(self + 0x5bc) + 1;
            *(int *)(self + 0x5bc) = w;
            if (w > 3) {
                *(int *)(self + 0x5bc) = 0;
            }
            fn_80164AA0(pane, 4, lbl_80486B71 + 0x2e2);
            fn_80164D88(pane, 4, lbl_80486B71 + 0x2ed, 1, lbl_8055E0A4);
        } else if (b1 != 0) {
            int w = *(int *)(self + 0x5bc) - 1;
            *(int *)(self + 0x5bc) = w;
            if (w < 0) {
                *(int *)(self + 0x5bc) = 3;
            }
            fn_80164AA0(pane, 4, lbl_80486B71 + 0x2ed);
            fn_80164D88(pane, 4, lbl_80486B71 + 0x2e2, 1, lbl_8055E0A4);
        }
        if (b1 == 0 && b0 != 0) {
            fn_802E7734(self);
            fn_80271B5C(self + 0x18, 0, (*(int *)(self + 0xa8) - 1) / 9 + 1, 0, 0, 1, 1);
        }
        fn_802E701C(self);

        sel = fn_802E7984(self);
        n = fn_80191284(self + 0x18);
        if (*(int *)(self + 0x5c0) + 3 < n) {
            *(int *)(self + 0x5c0) += 1;
            *(float *)(self + 0x5d4) += lbl_8055E0A8;
        }
        {
            int c = *(int *)(self + 0x5c0);
            n = fn_80191284(self + 0x18);
            if (c + 1 > n && c > 0) {
                *(int *)(self + 0x5c0) = c - 1;
                *(float *)(self + 0x5d4) -= lbl_8055E0A8;
            }
        }
        fn_8009897C(rect, self + 0x5d0, self + 0x5c4);
        fn_80192AC0(tmp, lbl_8055E0AC, rect);
        fn_80192B14(self + 0x5c4, tmp);
        fn_80164F58(pane, self + 0x5c4, lbl_80486B71 + 0x2f8);
        sprintf(name, lbl_80486B71 + 0x110, sel);
        fn_80165BF0(out, pane, name);
        pos[0] = ((float *)out)[0] - lbl_8055E0B0;
        pos[1] = ((float *)out)[1];
        pos[2] = ((float *)out)[2];
        fn_80212614(hud, pos, lbl_8055E0B4);
        fn_80165BF0(out, pane, name);
        fn_8004BDB4(rect, out);
        fn_80164F58(pane, rect, lbl_80486B71 + 0x11d);
        fn_80164BD8(pane, 1, lbl_80486B71 + 0x11d);
        fn_801661D4(pane, name, 0, tmp);
        fn_80165414(pane, lbl_80486B71 + 0x11d, 0, tmp);
        fn_80165F08(pos, pane, name);
        fn_80165250(pane, pos, lbl_80486B71 + 0x11d);

        f = *(float *)(self + 0x67c) + lbl_8055E0B8;
        *(float *)(self + 0x67c) = f;
        if (f >= lbl_8055E0BC) {
            *(float *)(self + 0x67c) = lbl_8055E088;
        }
        fn_8016C000(*(float *)(self + 0x67c));
        fn_8004CCE0(tmp, lbl_8055E0C0 * fn_8016C000(*(float *)(self + 0x67c)), lbl_8055E088, lbl_8055E088);
        fn_8004BDB4(rect, tmp);
        fn_80164F58(pane, rect, lbl_80486B71 + 0x2fd);
        fn_8004CCE0(tmp, lbl_8055E0C0 * fn_8016C000(lbl_8055E0C4 + *(float *)(self + 0x67c)), lbl_8055E088, lbl_8055E088);
        fn_8004BDB4(rect, tmp);
        fn_80164F58(pane, rect, lbl_80486B71 + 0x30b);
    }
}
