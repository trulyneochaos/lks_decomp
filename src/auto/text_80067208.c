// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int atoi(const char *);
int fn_800683D8();
char *fn_8005FE94();
int fn_80066B30();
int fn_800A5FFC();
int fn_800A60CC();
int fn_80066B6C();
int fn_80090B8C();
float fn_80056880();
int fn_80181F60();
int fn_80181F4C();
int fn_80232BEC();
int fn_802322A0();
int fn_800A6064();
#pragma optimize_for_size on
void fn_80067208(char *self, void *point) {
    int outer[9], inner[7], root[7], child[7], nextInner[7], nextOuter[7];
    float pos[3], rot[3], scale[3];
    char *flags;
    if (fn_800683D8(self)) return;
    flags = fn_8005FE94(0) + 0x32030;
    fn_80066B30(root, self + 0x1770);
    fn_800A5FFC(outer, root);
    inner[6] = 0;
    while (fn_800A60CC(outer)) {
        fn_800A5FFC(child, outer);
        fn_80066B6C(inner, child);
        while (fn_800A60CC(inner)) {
            fn_80090B8C(inner[3], pos, rot, scale);
            if (scale[0] * scale[0] >= fn_80056880(point, pos)) {
                int id = atoi((char *)outer[1] + 3);
                if (id > 0 && !fn_80181F60(flags, id)) {
                    fn_80181F4C(flags, id, 1);
                    fn_80232BEC(fn_802322A0(), id + 0xd34, -1);
                }
            }
            fn_800A6064(nextInner, inner);
            fn_80066B6C(inner, nextInner);
        }
        fn_800A6064(nextOuter, outer);
        fn_80066B6C(outer, nextOuter);
    }
}
