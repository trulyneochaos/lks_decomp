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

struct VObj;

struct Vtbl {
	void (*unk0)(struct VObj *);
	void (*unk4)(struct VObj *);
	void (*unk8)(struct VObj *);
	void (*unkC)(struct VObj *);
	void (*unk10)(struct VObj *);
	void (*unk14)(struct VObj *);
	void (*unk18)(struct VObj *, void *);
	void (*unk1C)(struct VObj *, void *);
	void (*unk20)(struct VObj *, int);
};

struct VObj {
	struct Vtbl *vtbl;
};

void fn_80050228(VecThing *p)
{
	int pos[3];

	if (p->pad2_i == 4) {
		if (p->one != 0) {
			void (*f)(void *, int) = *(void (**)(void *, int))((char *)*(void **)&p->one + 0x20);
			f(p->one, 0);
		}
		if (p->flag != lbl_8055AA38) {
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
		((void (*)(void *, int))*(void **)((char *)*(void **)&p->two + 0x20))(p->two, p->pad2_i);
		if (p->flag != lbl_8055AA38) {
			pos[0] = p->pos[0];
			pos[1] = p->pos[1];
			pos[2] = p->pos[2];
			((void (*)(void *, void *))*(void **)((char *)*(void **)&p->two + 0x1c))(p->two, pos);
		}
	}
}
