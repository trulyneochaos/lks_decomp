// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_8055B330, lbl_80556964;
extern char lbl_804871FD[], lbl_80556968[4];
extern const float lbl_8055E120, lbl_8055E124, lbl_8055E0F8;
extern void OSReport(char *, ...);
extern int sprintf(char *, char *, ...);
extern void *memset(void *, int, unsigned long);
extern int fn_8023E494();
extern int fn_8023E528();
extern int fn_802CC0A0();
extern int fn_8021A94C();
extern int fn_80242B9C();
extern int fn_80166CB8();
extern int fn_80059AB4();
extern int fn_8005E180();
extern int fn_802231E8();
extern int fn_800994B4();
extern unsigned short * fn_802428F8();
extern int * fn_80242800();
extern int fn_80241990();
extern int fn_80197570();
extern int fn_8004BDB4();
extern int fn_80241A50();
extern int fn_802B61CC();
extern int * fn_802CAEEC();
extern void * fn_8004CCE0(float *, float, float, float);
extern int fn_802CAEC4();
extern int fn_8009897C();
extern float fn_8019206C();
extern int fn_80166D34();
extern int fn_80165650();
extern int fn_8021A95C();
extern int fn_8021A954();
extern int fn_80198BB0(float *, float, float);
extern int fn_80165250();
extern int fn_80164F58();
extern int fn_801655CC();
extern int dtor_80099A6C();
void fn_802EA78C(char *self)
{
    char name[64], resource[64], date[28], image[28];
    float pos[3], delta[3], tmp[3], v0[3], v1[3], v2[3], v3[3], size[2];
    int copy[3], texture;
    int db = fn_8023E494();
    int events = fn_8023E528();
    int map = fn_8021A94C(fn_802CC0A0());
    unsigned int total = fn_80242B9C(db);
    int pane = fn_80166CB8(*(int *)(self + 0x78), lbl_8055B330);
    unsigned int count = 0, i, j;
    int today;
    memset(self + 0x94, 0, 0x1b8);
    fn_80059AB4();
    fn_802231E8(date, fn_8005E180());
    today = fn_800994B4(date);
    for (i = 0; i < total; ++i) {
        unsigned short *entry = fn_802428F8(db, i);
        int *data;
        char *slot;
        int valid;
        float *point;
        if (!entry) {
            OSReport(lbl_804871FD + 0x19, lbl_804871FD + 0x41, lbl_80556968);
            continue;
        }
        if (entry[1] == 3) {
            data = fn_80242800(db, i);
            if (!data) {
                OSReport(lbl_804871FD + 0x55, lbl_804871FD + 0x41, lbl_80556968);
                continue;
            }
            slot = self + count * 44;
            valid = 0;
            *(unsigned short **)(slot + 0xb4) = entry;
            *(int **)(slot + 0xb8) = data;
            if (*entry >= 1000) {
                slot[0x94] = 1;
                fn_80241990(pos, db, *entry);
                fn_80197570(tmp, self, pos);
                fn_8004BDB4(pos, tmp);
                fn_8004BDB4(slot + 0x98, pos);
                *(int *)(slot + 0xa4) = (unsigned short)fn_80241A50(db, *entry);
                *(int *)(slot + 0xa8) = 0;
                *(int *)(slot + 0xac) = data[1];
                *(int *)(slot + 0xb0) = lbl_80556964;
                *(int *)(slot + 0xbc) = fn_802B61CC(events, *entry) + 3 - today;
                valid = 1;
            } else {
                int *loc = fn_802CAEEC(map, *(unsigned short *)data[5]);
                if (loc) {
                    slot[0x94] = 1;
                    if (*(int *)(self + 0x7c) == 0)
                        fn_8004BDB4(slot + 0x98, fn_8004CCE0(v0, (float)loc[2], (float)loc[1], lbl_8055E0F8));
                    else if (*(int *)(self + 0x7c) == 1)
                        fn_8004BDB4(slot + 0x98, fn_8004CCE0(v1, (float)loc[2], (float)loc[3], lbl_8055E0F8));
                    else if (*(int *)(self + 0x7c) == 2)
                        fn_8004BDB4(slot + 0x98, fn_8004CCE0(v2, (float)loc[4], (float)loc[5], lbl_8055E0F8));
                    else if (*(int *)(self + 0x7c) == 3)
                        fn_8004BDB4(slot + 0x98, fn_8004CCE0(v3, (float)loc[6], (float)loc[7], lbl_8055E0F8));
                    *(int *)(slot + 0xa4) = loc[8];
                    *(int *)(slot + 0xa8) = loc[9];
                    *(int *)(slot + 0xac) = data[1];
                    *(int *)(slot + 0xb0) = fn_802CAEC4(map, *(unsigned short *)data[5]);
                    *(int *)(slot + 0xbc) = -1;
                    valid = 1;
                } else OSReport(lbl_804871FD + 0x79, lbl_80556968, *entry, i, total);
            }
            point = (float *)(slot + 0x98);
            for (j = 0; j < count; ++j) {
                fn_8009897C(delta, point, self + j * 44 + 0x98);
                if (fn_8019206C(delta) < lbl_8055E120) {
                    point[0] += lbl_8055E124;
                    point[1] += lbl_8055E124;
                }
            }
            if (valid) {
                if (pane) {
                    sprintf(name, lbl_804871FD + 0xc7, count);
                    if (!*(int *)(slot + 0xa8)) sprintf(resource, lbl_804871FD + 0xd0);
                    else sprintf(resource, lbl_804871FD + 0xdf);
                    texture = fn_80166D34(*(int *)(self + 0x78), resource);
                    if (texture) {
                        float height;
                        fn_80165650(image, texture, 0);
                        height = (unsigned short)fn_8021A95C(image);
                        fn_80198BB0(size, (float)(unsigned short)fn_8021A954(image), height);
                        fn_80165250(pane, size, name);
                        copy[0] = ((int *)point)[0];
                        copy[1] = ((int *)point)[1];
                        copy[2] = ((int *)point)[2];
                        fn_80164F58(pane, copy, name);
                        fn_801655CC(pane, name, 0, &texture);
                    } else OSReport(lbl_804871FD + 0xee, lbl_80556968, resource);
                }
                ++count;
            }
        }
        if (count >= 10) break;
    }
    *(unsigned int *)(self + 0x24c) = count;
    dtor_80099A6C(date, -1);
}
