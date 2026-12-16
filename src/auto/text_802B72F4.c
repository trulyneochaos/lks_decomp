// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef union {
    unsigned short raw;
    struct {
        unsigned short flag : 1;
        unsigned short idx : 4;
        unsigned short a : 7;
        unsigned short b : 4;
    } s;
    struct {
        unsigned short flag : 1;
        unsigned short idx : 4;
        unsigned short val : 11;
    } t;
} Id802B72F4;
extern char lbl_804837C0[];
extern int strncmp(const char *, const char *, unsigned int);
extern char *strstr(const char *, const char *);
extern void *memset(void *, int, unsigned int);
extern void *memcpy(void *, const void *, unsigned int);
extern int atoi(const char *);

unsigned short fn_802B72F4(char *s)
{
    Id802B72F4 id;
    int flag;
    int idx;
    int a;
    int b;
    char *p;
    char tmp[8];

    id.raw = 0xffff;
    if (strncmp(s, "BGM_", 4) == 0) {
        flag = 0;
        if (strncmp(s + 4, "MENU", 4) == 0) {
            idx = 0;
            s += 8;
        } else if (strncmp(s + 4, "EVNT", 4) == 0) {
            idx = 1;
            s += 8;
        } else if (strncmp(s + 4, "BATL", 4) == 0) {
            idx = 2;
            s += 8;
        } else if (strncmp(s + 4, "AREA", 4) == 0) {
            idx = 3;
            s += 8;
        } else if (strncmp(s + 4, "MOV", 3) == 0) {
            idx = 4;
            s += 7;
        } else {
            return id.raw;
        }
    } else if (strncmp(s, "JIN_", 4) == 0) {
        flag = 0;
        idx = 5;
        s += 4;
    } else if (strncmp(s, "SONG_", 5) == 0) {
        flag = 0;
        idx = 6;
        s += 5;
    } else if (strncmp(s, "SE_", 3) == 0) {
        flag = 1;
        if (strncmp(s + 3, "SYS", 3) == 0) {
            idx = 0;
            s += 6;
        } else if (strncmp(s + 3, "NAT", 3) == 0) {
            idx = 1;
            s += 6;
        } else if (strncmp(s + 3, "EVT", 3) == 0) {
            idx = 2;
            s += 6;
        } else if (strncmp(s + 3, "MAP", 3) == 0) {
            idx = 3;
            s += 6;
        } else if (strncmp(s + 3, "CRD", 3) == 0) {
            idx = 4;
            s += 6;
        } else if (strncmp(s + 3, "CHR", 3) == 0) {
            idx = 5;
            s += 6;
        } else if (strncmp(s + 3, "BOS", 3) == 0) {
            idx = 6;
            s += 6;
        } else if (strncmp(s + 3, "MST", 3) == 0) {
            idx = 7;
            s += 6;
        } else if (strncmp(s + 3, "GRE_", 4) == 0) {
            idx = 8;
            s += 7;
        } else if (strncmp(s + 3, "PRG_", 4) == 0) {
            idx = 9;
            s += 7;
        } else if (strncmp(s + 3, "MAC", 3) == 0) {
            idx = 10;
            s += 6;
        } else {
            return id.raw;
        }
    } else {
        return id.raw;
    }
    if (flag == 0) {
        b = 0;
        p = strstr(s, "_");
        if (p == 0) {
            a = atoi(s);
        } else {
            memset(tmp, 0, 8);
            memcpy(tmp, s, p - s);
            a = atoi(tmp);
            b = atoi(p + 1);
        }
        id.s.flag = flag;
        id.s.idx = idx;
        id.s.a = a;
        id.s.b = b;
    } else if (flag == 1) {
        id.t.flag = flag;
        id.t.idx = idx;
        id.t.val = atoi(s);
    }
    return id.raw;
}
