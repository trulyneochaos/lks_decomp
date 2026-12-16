// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma peephole off
#pragma opt_common_subs off
#pragma optimize_for_size on

typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;
extern f32 fn_803291D4();
extern f32 fn_80329650();
extern f32 fn_80329ACC();
extern f32 fn_8032A364();
extern f32 fn_8032A5DC();
extern f32 fn_8032A854();
extern void Panic__Q24nw4r2dbFPCciPCce();
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff();
extern const char lbl_8048D120[];
extern f32 lbl_8055E530;
extern f32 lbl_8055E554;
f32 fn_80329FF8(float *pOut, unsigned char *self, u8 *anm, unsigned char *unk, f32 scale)
{
    u32 flags = *(u32 *)(anm + 4);
    f32 x, y, z;
    u8 *p;

    switch (flags & 0x3fffffff) {
    case 0x0:
        p = anm;
        x = *(f32 *)p;
        p += 4;
        y = *(f32 *)p;
        p += 4;
        z = *(f32 *)p;
        p += 4;
        break;
    case 0x40000000:
        x = fn_803291D4(anm, self, (flags >> 6) & 1);
        p = anm + 4;
        y = fn_803291D4(p, self, (flags >> 7) & 1);
        p += 4;
        z = fn_803291D4(p, self, (flags >> 5) & 1);
        p += 4;
        break;
    case 0x80000000:
        x = fn_80329650(anm, self, (flags >> 6) & 1);
        p = anm + 4;
        y = fn_80329650(p, self, (flags >> 7) & 1);
        p += 4;
        z = fn_80329650(p, self, (flags >> 5) & 1);
        p += 4;
        break;
    case 0x80000002:
        x = fn_80329ACC(anm, self, (flags >> 6) & 1);
        p = anm + 4;
        y = fn_80329ACC(p, self, (flags >> 7) & 1);
        p += 4;
        z = fn_80329ACC(p, self, (flags >> 5) & 1);
        p += 4;
        break;
    case 0x2000:
        x = fn_8032A364(*(unsigned short *)unk, anm, self, (flags >> 6) & 1, scale);
        p = anm + 4;
        y = fn_8032A364(*(unsigned short *)unk, p, self, (flags >> 7) & 1, scale);
        p += 4;
        z = fn_8032A364(*(unsigned short *)unk, p, self, (flags >> 5) & 1, scale);
        p += 4;
        break;
    case 0x2800:
        x = fn_8032A5DC(*(unsigned short *)unk, anm, self, (flags >> 6) & 1, scale);
        p = anm + 4;
        y = fn_8032A5DC(*(unsigned short *)unk, p, self, (flags >> 7) & 1, scale);
        p += 4;
        z = fn_8032A5DC(*(unsigned short *)unk, p, self, (flags >> 5) & 1, scale);
        p += 4;
        break;
    case 0x3000:
        x = fn_8032A854(*(unsigned short *)unk, anm, self, (flags >> 6) & 1, scale);
        p = anm + 4;
        y = fn_8032A854(*(unsigned short *)unk, p, self, (flags >> 7) & 1, scale);
        p += 4;
        z = fn_8032A854(*(unsigned short *)unk, p, self, (flags >> 5) & 1, scale);
        p += 4;
        break;
    case 0x1800:
        x = fn_803291D4(anm, self, (flags >> 6) & 1);
        p = anm + 4;
        y = fn_803291D4(p, self, (flags >> 7) & 1);
        p += 4;
        z = fn_803291D4(p, self, (flags >> 5) & 1);
        p += 4;
        break;
    case 0x800:
        x = fn_80329650(anm, self, (flags >> 6) & 1);
        p = anm + 4;
        y = fn_80329650(p, self, (flags >> 7) & 1);
        p += 4;
        z = fn_80329650(p, self, (flags >> 5) & 1);
        p += 4;
        break;
    case 0x1000:
        x = fn_80329ACC(anm, self, (flags >> 6) & 1);
        p = anm + 4;
        y = fn_80329ACC(p, self, (flags >> 7) & 1);
        p += 4;
        z = fn_80329ACC(p, self, (flags >> 5) & 1);
        p += 4;
        break;
    default:
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D120, 0x308, lbl_8048D120 + 0x123, flags, flags);
        x = lbl_8055E530;
        y = x;
        z = x;
        break;
    }
    MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(pOut, lbl_8055E554 * x, lbl_8055E554 * y, lbl_8055E554 * z);
    pOut[0] = x;
    pOut[1] = y;
    pOut[2] = z;
    return scale;
}
