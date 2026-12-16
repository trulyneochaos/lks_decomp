// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { signed char frame; unsigned char pad[3]; float value; } Key;
typedef struct { unsigned short count, pad; float scale, factor, offset; Key keys[1]; } Curve;
typedef union { int offset; float value; } Track;
extern const char lbl_8048D120[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
float fn_80329F60();
float fn_80329F6C();
float fn_80329FC0();
void fn_80329EAC();
unsigned short fn_80329EB8();
float fn_802F7C8C();
float fn_80329ECC();

float fn_803291D4(char *base, Track *track, int constant, float frame)
{
    Curve *curve;
    unsigned int v;
    int valid;
    Key *first, *last, *key, *next;
    unsigned short count, index;
    float span, delta, size, a, b, c, d, start, end;
    volatile unsigned char converted;
    int time, initial;

    if (constant) return track->value;
    curve = (Curve *)(track->offset + (unsigned int)base);
    v = (unsigned int)curve;
    valid = ((v & 0xFF000000) == 0x80000000) ||
            ((v & 0xFF800000) == 0x81000000) ||
            ((v & 0xF8000000) == 0x90000000) ||
            ((v & 0xFF000000) == 0xC0000000) ||
            ((v & 0xFF800000) == 0xC1000000) ||
            ((v & 0xF8000000) == 0xD0000000) ||
            ((v & 0xFFFFC000) == 0xE0000000);
    if (!valid)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D120, 0x1b9, lbl_8048D120 + 0x72, curve);
    valid = 0;
    if (((v & 0xFF000000) == 0x80000000) ||
            ((v & 0xFF800000) == 0x81000000) ||
            ((v & 0xF8000000) == 0x90000000) ||
            ((v & 0xFF000000) == 0xC0000000) ||
            ((v & 0xFF800000) == 0xC1000000) ||
            ((v & 0xF8000000) == 0xD0000000) ||
            ((v & 0xFFFFC000) == 0xE0000000)) valid = 1;
    if (!valid)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D120, 0xfe, lbl_8048D120 + 0x72, curve);
    first = curve->keys;
    last = &curve->keys[curve->count - 1];
    if (frame <= fn_80329F60(&first)) return fn_80329F6C(&first, curve);
    if (fn_80329F60(&last) <= frame) return fn_80329F6C(&last, curve);
    delta = frame - fn_80329F60(&first);
    count = curve->count;
    fn_80329EAC(&count, &size);
    index = fn_80329EB8(curve->scale * (delta * size));
    if (index > curve->count - 1)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D120, 0x11c, lbl_8048D120 + 0xa5, (double)index, (double)(curve->count - 1));
    key = &curve->keys[index];
    converted = (unsigned char)frame;
    initial = converted;
    time = converted;
    if (initial < key->frame) {
        do { --key; } while (time < key->frame);
    } else {
        do { ++key; } while (key->frame <= time);
        --key;
    }
    if (frame == fn_80329F60(&key)) return fn_80329F6C(&key, curve);
    next = key + 1;
    a = fn_80329F6C(&key, curve);
    b = fn_80329FC0(&key);
    c = fn_80329F6C(&next, curve);
    d = fn_80329FC0(&next);
    start = fn_80329F60(&key);
    end = fn_80329F60(&next);
    valid = frame >= start && frame <= end;
    if (!valid)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D120, 0x152, lbl_8048D120 + 0xe7, frame, start, end);
    span = end - start;
    frame -= start;
    span = fn_802F7C8C(span);
    return fn_80329ECC(a, b, c, d, frame * span, frame);
}
