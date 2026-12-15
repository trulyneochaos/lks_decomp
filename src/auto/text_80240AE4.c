// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern char lbl_80477B08[];
extern char lbl_805562E8[];
extern void fn_8023E790();
extern void OSReport(const char *, ...);
extern void *memset(void *, int, unsigned long);
extern void fn_8023E110();
extern void *fn_8005FE94(int);
extern void fn_80181F70();
extern void fn_802B5FB0();
void fn_80240AE4(u8 *self, u32 id)
{
    u8 *slots;
    u8 buf[0x18];
    int found;
    int i;
    u16 *ent;
    u8 *base;
    u16 v;
    int r;

    fn_8023E790();
    OSReport(lbl_80477B08 + 0x309, 0x51f, lbl_80477B08 + 0x7a, lbl_805562E8, id);
    slots = *(u8 **)(self + 0x24);
    found = 0;
    for (i = 0; i < *(u32 *)slots; i++) {
        u8 *e = slots + i * 0xc;
        if (*(u16 *)(e + 0x20) == id) {
            found = 1;
            if (*(u16 *)(e + 0x22) != 3) {
                OSReport(lbl_80477B08 + 0x33b, 0x526, lbl_80477B08 + 0x7a, lbl_805562E8, id);
                break;
            }
            if (id < 0x3e8) {
                memset(buf, 0, 0x18);
                fn_8023E110(self + 0x1c4c, id, buf);
                base = (u8 *)((u32)fn_8005FE94(0) + 0x32030);
                ent = *(u16 **)(buf + 0x14);
                v = ent[0x45];
                if (v >= 0x1fa4 && v < 0x2198) {
                    r = 1;
                    r = r != 0;
                    if (r) {
                        fn_80181F70(base, v - 0x1f00, -1);
                    }
                }
            } else {
                fn_802B5FB0(self + 0x67e4, id);
                *(u16 *)(e + 0x22) = 0xfe;
            }
            break;
        }
    }
    if (!found) {
        OSReport(lbl_80477B08 + 0x3af, 0x53a, lbl_80477B08 + 0x7a, lbl_805562E8, *(int *)slots);
    }
}
