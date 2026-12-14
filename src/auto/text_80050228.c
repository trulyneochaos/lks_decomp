// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
	char pad[0x39c];
	short flag;
	short pad_s;
	int pad2_i;
	int pos[3];
	void *one;
	void *two;
} VecThing;

extern short lbl_8055AA38;

void fn_80050228(VecThing *p)
{
	int pos[3];

	if (p->flag == 4) {
		if (p->one != 0) {
			((void (*)(void *, int))*(void **)((char *)*(void **)&p->one + 0x20))(p->one, 0);
		}
		if (p->pad2_i != lbl_8055AA38) {
			pos[0] = p->pos[0];
			pos[1] = p->pos[1];
			pos[2] = p->pos[2];
			((void (*)(void *, void *))*(void **)((char *)*(void **)&p->one + 0x1c))(p->one, pos);
		}
	}
	else {
		if (p->one != 0) {
			((void (*)(void *, int))*(void **)((char *)*(void **)&p->one + 0x20))(p->one, 0);
		}
	}
	if (p->two != 0) {
		((void (*)(void *, int))*(void **)((char *)*(void **)&p->two + 0x20))(p->two, p->flag);
		if (p->pad2_i != lbl_8055AA38) {
			pos[0] = p->pos[0];
			pos[1] = p->pos[1];
			pos[2] = p->pos[2];
			((void (*)(void *, void *))*(void **)((char *)*(void **)&p->two + 0x1c))(p->two, pos);
		}
	}
}
