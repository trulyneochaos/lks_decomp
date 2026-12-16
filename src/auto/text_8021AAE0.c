// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80475481[], lbl_804D8578[];
extern const float lbl_8055C38C;
extern const float lbl_8055C390;
extern const float lbl_8055C354;
extern const float lbl_8055C394;
extern const float lbl_8055C348;
extern const float lbl_8055C358;
int fn_80166CB8();
int fn_80169180();
int fn_80190C38();
int fn_801A0F0C();
int fn_801A0F14();
int fn_8021B060();
int fn_802124EC();
int fn_80191284();
int fn_80271B5C();
int fn_80190C30();
int fn_80271F10();
int fn_80272558();
int fn_8009897C();
void fn_80192AC0(void*, void*, float);
int fn_80192B14();
void fn_8004CCE0(void*, float, float, float);
int fn_80164F58();
void fn_802B86A4(int, void*, void*, void*, int, int, float);
int fn_80079CF8();
int fn_8019BAA0();
int fn_8019C0B4();
int fn_802EBC40();
int fn_802EBD58();
int fn_8019DF38();
int fn_80165BF0();
void fn_80212614(int, void*, float);
int fn_80164BD8();
int fn_80165BB0();
int fn_80092BD4();
#pragma optimize_for_size on
void fn_8021AAE0(char *self)
{
    typedef struct { float x, y, z; } Vec;
    Vec step, a, b, pos, end;
    Vec delta, tmp1, tmp2, tmp3, tmp4;
    int layout, cursor, count, index, item;
    layout = fn_80166CB8(*(int*)(self + 0x78), 12);
    cursor = fn_80190C38(fn_80169180());
    fn_801A0F0C(fn_80169180());
    fn_801A0F14(fn_80169180());
    count = fn_8021B060(self, *(int*)(self + 0xa58));
    if (count > 0)
        fn_802124EC(cursor, 1);
    else
        fn_802124EC(cursor, 0);
    *(int*)(self + 0x7c) = 0;
    fn_80191284(self + 0x18);
    fn_80271B5C(self + 0x18, 0, count, 1, 0, 1, 1);
    index = fn_80190C30(self + 0x18);
    fn_80271F10(self + 0x18, 0, 4, 0, 0, 1, 1);
    if (index != fn_80190C30(self + 0x18))
        fn_80272558(self + 0x18, 0, 0);
    fn_8009897C(&delta, self + 0xe0, self + 0xd4);
    fn_80192AC0(&step, &delta, lbl_8055C38C);
    fn_80192B14(self + 0xd4, &step);
    fn_8004CCE0(&a, *(float*)(self + 0xd4), (unsigned)*(float*)(self + 0xd8) % 62, *(float*)(self + 0xdc));
    tmp1 = a;
    fn_80164F58(layout, &tmp1, lbl_80475481 + 0xf8);
    fn_8004CCE0(&b, *(float*)(self + 0xd4), (unsigned)*(float*)(self + 0xd8) % 31, *(float*)(self + 0xdc));
    if (*(float*)(self + 0xe4) > *(float*)(self + 0xd8))
        b.y += lbl_8055C390;
    tmp2 = b;
    fn_80164F58(layout, &tmp2, lbl_80475481 + 0x102);
    fn_802B86A4(fn_80191284(self + 0x18), self + 0xd0, self + 0xe0, self + 0xd4, 7, 0, lbl_8055C354);
    if (fn_80079CF8(lbl_804D8578, 0, 4) && count > 0 && (*(unsigned short**)(self + 0xa50))) {
        item = fn_8019C0B4(fn_8019BAA0(), 60);
        if (item) {
            fn_802EBC40(item, (*(unsigned short**)(self + 0xa50))[0]);
            fn_802EBD58(item);
            *(int*)(self + 0x7c) = 2;
        }
        if ((*(unsigned short**)(self + 0xa50))[1] == 1)
            (*(unsigned short**)(self + 0xa50))[1] = 2;
        *(int*)(self + 0x7c) = 2;
    } else if (fn_80079CF8(lbl_804D8578, 0, 5)) {
        *(int*)(self + 0x10) = 1;
        fn_8019DF38();
    }
    index = fn_80191284(self + 0x18) - *(int*)(self + 0xd0);
    if (index > 7)
        index = 7;
    fn_80165BF0(&pos, layout, lbl_80475481 + 0x110);
    pos.y = pos.y - lbl_8055C354 * index - lbl_8055C394;
    tmp3 = pos;
    fn_80212614(cursor, &tmp3, lbl_8055C348);
    fn_80164BD8(layout, 1, lbl_80475481 + 0x11e);
    if (*(float*)(self + 0xe4) > *(float*)(self + 0xd8))
        pos.y += (unsigned)*(float*)(self + 0xd8) % 31 - lbl_8055C354;
    else
        pos.y += (unsigned)*(float*)(self + 0xd8) % 31;
    fn_80092BD4(&end, fn_80165BB0(layout, lbl_80475481 + 0x11e));
    end.y = pos.y - lbl_8055C358;
    tmp4 = end;
    fn_80164F58(layout, &tmp4, lbl_80475481 + 0x11e);
}
