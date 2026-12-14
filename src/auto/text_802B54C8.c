// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned short u16;
typedef struct { u16 id; void *ptr; void *table; } Entry;
typedef struct { u16 ids[5]; } Mapping;
typedef struct { u16 ids[5]; int x1; int x2; } BigMapping;
extern Mapping lbl_80482BF0[];
extern char lbl_804AB700[];

Entry *fn_802B54C8(Entry *out, char *data, u16 index, int mode)
{
    char *base = (char *)lbl_80482BF0;
    out->table = lbl_804AB700;
    out->id = 0;
    out->ptr = 0;
    switch (mode) {
    case 0: {
        u16 ids[5];
        Mapping *map = (Mapping *)(base + 296);
        u16 id;
        ids[0] = map->ids[0];
        ids[1] = map->ids[1];
        ids[2] = map->ids[2];
        ids[3] = map->ids[3];
        ids[4] = map->ids[4];
        id = ids[index];
        out->ptr = ((void **)(data + 12))[id];
        out->id = ((u16 *)(data + 0x1cc))[id];
        break;
    }
    case 1: {
        u16 ids[5];
        Mapping *map = (Mapping *)(base + 320);
        u16 id;
        ids[0] = map->ids[0];
        ids[1] = map->ids[1];
        ids[2] = map->ids[2];
        ids[3] = map->ids[3];
        ids[4] = map->ids[4];
        id = ids[index];
        out->ptr = ((void **)(data + 12))[id];
        out->id = ((u16 *)(data + 0x1cc))[id];
        break;
    }
    default: {
        u16 ids[5];
        Mapping *map = (Mapping *)(base + 332 - 16);
        u16 id;
        ids[0] = map->ids[0];
        ids[1] = map->ids[1];
        ids[2] = map->ids[2];
        ids[3] = map->ids[3];
        ids[4] = map->ids[4];
        id = ids[index];
        out->ptr = ((void **)(data + 12))[id];
        out->id = ((u16 *)(data + 0x1cc))[id];
        break;
    }
    }
    return out;
}
