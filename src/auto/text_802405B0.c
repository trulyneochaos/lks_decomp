#pragma use_lmw_stmw on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct QuestEntry {
    char pad[0x22];
    unsigned short flag;
    char pad2[0x2];
} QuestEntry;

typedef struct QuestList {
    int unk0;
    char pad[0x1c];
    QuestEntry *entries;
} QuestList;

typedef struct QuestMgr {
    int unk0;
    char pad[0x20];
    QuestList *list;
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
    int j;
    QuestList *list = self->list;

    OSReport(lbl_80477B08 + 0x260);

    for (i = 0; i < 0x12b; i++) {
        if (list->entries[i].flag == 0) {
            j = i + 1;
            for (; j < 0x12c; j++) {
                if (list->entries[j].flag != 0) {
                    break;
                }
            }
            if (j != 0x12c) {
                memcpy(&list->entries[i], &list->entries[j], 0xc);
                memcpy(self->quests[i], self->quests[j], 0x18);
                fn_802B93DC((char *)&list->entries[i]);
                memset(self->quests[i], 0, 0x18);
            }
        }
    }

    list->unk0 = 0;
    for (i = 0; i < 0x32; i++) {
        if (list->entries[i].flag != 0) {
            list->unk0++;
        }
    }
}
