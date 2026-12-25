// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
typedef struct {
    char pad[0x8c];
    int count1;
    int count2;
    void (*callback)(void*, int, void*);
    void *arg;
} Entry;

extern char lbl_804810C4[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char* file, int line, const char* expr, ...);
extern void* GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(void);
extern void FreeAxVoice__Q44nw4r3snd6detail14AxVoiceManagerFPQ44nw4r3snd6detail7AxVoice(void*, void*);
extern void Free__Q44nw4r3snd6detail5VoiceFv(void*);
extern void AXSetVoiceState(void* voice, int state);
#pragma use_lmw_stmw on
void fn_8029AB30(void* self, int priority, char* list)
{
    char *row;
    char *cell;
    int i, j;
    int changed;
    int prio;

    if (list == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804810C4, 0x45b,
                                  (const char*)(lbl_804810C4 + 0x29c));
    }
    changed = 0;
    switch (priority) {
    case 0:
        prio = 1;
        break;
    case 1:
        prio = 3;
        changed = 1;
        break;
    default:
        prio = priority;
        break;
    }
    for (row = list, i = 0; i < *(int *)(list + 0x8c); row += 0x10, i++) {
        for (cell = row, j = 0; j < *(int *)(list + 0x90); cell += 4, j++) {
            int* p = (int*)(cell + 0xc);
            void *v = *(void **)p;
            if (v != 0) {
                if (v == self) {
                    if (changed != 0) {
                        goto next;
                    }
                    FreeAxVoice__Q44nw4r3snd6detail14AxVoiceManagerFPQ44nw4r3snd6detail7AxVoice(GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(), v);
                } else {
                    void *voice = *(void **)v;
                    int s = 0;
                    if (voice != 0 && *(unsigned short *)((char*)voice + 0x38) == 1) {
                        s = 1;
                    }
                    if (s != 0) {
                        AXSetVoiceState(voice, 0);
                    }
                    FreeAxVoice__Q44nw4r3snd6detail14AxVoiceManagerFPQ44nw4r3snd6detail7AxVoice(GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(), v);
                }
            }
        next:
            *p = 0;
        }
    }
    *(unsigned char *)(list + 0x9f) = 0;
    *(unsigned char *)(list + 0x9d) = 0;
    *(int *)(list + 0x8c) = 0;
    if (changed != 0) {
        Free__Q44nw4r3snd6detail5VoiceFv(list);
    }
    if (*(void (**)(void*, int, void*))(list + 0x94) != 0) {
        (*(void (**)(void*, int, void*))(list + 0x94))(list, prio, *(void **)(list + 0x98));
    }
}
#pragma use_lmw_stmw reset
} // extern "C"
