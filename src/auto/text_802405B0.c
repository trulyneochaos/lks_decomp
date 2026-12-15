#pragma use_lmw_stmw on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct QuestEntry {
    int unk0;
    char pad[0x1e];
    unsigned short flag;
    char pad2[0x2];
} QuestEntry;

typedef struct QuestMgr {
    int unk0;
    char pad[0x20];
    QuestEntry *entries;
    int unk28;
    char quests[0x12c][0x18];
} QuestMgr;

extern char lbl_80477B08[];
extern void OSReport(const char *fmt, ...);
extern void *memcpy(void *dest, const void *src, unsigned long n);
extern void *memset(void *p, int v, unsigned long n);
extern void fn_802B93DC(char *p);
void fn_802405B0(QuestMgr *self)
{
    int i;
    QuestEntry *arr;

    OSReport(lbl_80477B08 + 0x260);

    for (i = 0; i < 0x12b; i++) {
        arr = self->entries;
        if (arr[i].flag == 0) {
            int j;
            for (j = i + 1; j < 0x12c; j++) {
                if (arr[j].flag != 0) {
                    break;
                }
            }
            if (j < 0x12c) {
                memcpy(&arr[i], &arr[j], 0xc);
                memcpy((char *)self + 0x28 + i * 0x18, (char *)self + 0x28 + j * 0x18, 0x18);
                fn_802B93DC((char *)&arr[i]);
                memset((char *)self + 0x28 + i * 0x18, 0, 0x18);
            }
        }
    }

    self->entries->unk0 = 0;
    for (i = 0; i < 0x32; i++) {
        if (self->entries[i].flag != 0) {
            self->entries->unk0++;
        }
    }
}
