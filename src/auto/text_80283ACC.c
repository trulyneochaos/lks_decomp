// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned char pad[0xa8];
} remote_speaker_t;

extern char lbl_80557AD8;
extern remote_speaker_t lbl_804DFA50[];
extern void __ct__Q34nw4r3snd13RemoteSpeakerFv(remote_speaker_t *);
void *GetInstance__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(void)
{
    int i;
    remote_speaker_t *p;

    if (lbl_80557AD8 == 0) {
        *(int *)lbl_804DFA50 = 0;
        p = &lbl_804DFA50[1];
        for (i = 0; i < 4; i++) {
            __ct__Q34nw4r3snd13RemoteSpeakerFv(p++);
        }
        *(int *)(lbl_804DFA50[0].pad + 0x6c) = 0;
        *(int *)(lbl_804DFA50[0].pad + 0x114) = 1;
        *(int *)(lbl_804DFA50[0].pad + 0x1bc) = 2;
        *(int *)(lbl_804DFA50[0].pad + 0x264) = 3;
        lbl_80557AD8 = 1;
    }
    return lbl_804DFA50;
}

