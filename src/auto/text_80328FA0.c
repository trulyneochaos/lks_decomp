// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned int u32;
typedef float f32;
extern f32 fn_803291D4();
extern f32 fn_80329650();
extern f32 fn_80329ACC();
extern void Panic__Q24nw4r2dbFPCciPCce();
extern const char lbl_8048D120[];
extern f32 lbl_8055E530;
f32 fn_80328FA0(f32 *pOut, unsigned char *self, unsigned char *anm, f32 scale)
{
    u32 flags = *(u32 *)(anm + 4);
    f32 x, y, z;

    if (flags & 0x2000000) {
        switch (flags & 0x3fffffff) {
        case 0:
            x = *(f32 *)anm;
            anm += 4;
            y = *(f32 *)anm;
            anm += 4;
            z = *(f32 *)anm;
            anm += 4;
            break;
        case 0x40000000:
            x = fn_803291D4(anm, self, (flags >> 6) & 1);
            anm += 4;
            y = fn_803291D4(anm, self, (flags >> 7) & 1);
            anm += 4;
            z = fn_803291D4(anm, self, (flags >> 5) & 1);
            anm += 4;
            break;
        case 0x80000000:
            x = fn_80329650(anm, self, (flags >> 6) & 1);
            anm += 4;
            y = fn_80329650(anm, self, (flags >> 7) & 1);
            anm += 4;
            z = fn_80329650(anm, self, (flags >> 5) & 1);
            anm += 4;
            break;
        case 0x80000002:
            x = fn_80329ACC(anm, self, (flags >> 6) & 1);
            anm += 4;
            y = fn_80329ACC(anm, self, (flags >> 7) & 1);
            anm += 4;
            z = fn_80329ACC(anm, self, (flags >> 5) & 1);
            anm += 4;
            break;
        default:
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048D120, 0x29a, lbl_8048D120 + 0x12, flags);
            x = lbl_8055E530;
            y = lbl_8055E530;
            z = lbl_8055E530;
            break;
        }
    } else {
        x = *(f32 *)anm;
        y = x;
        z = x;
    }
    pOut[0] = x;
    pOut[1] = y;
    pOut[2] = z;
    return scale;
}
#pragma optimize_for_size on
