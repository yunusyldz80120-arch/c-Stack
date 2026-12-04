#include <stdbool.h>
#include <stdio.h>

#define MAX 100

typedef struct Stack {
    int veri[MAX];
    int top;
} Stack;

// Yigini baslangic durumuna (bos) getirir.
void baslat(Stack *s) {
    if (s == NULL) {
        return;
    }
    s->top = -1;
}

// Yiginin bos olup olmadigini kontrol eder.
bool isEmpty(const Stack *s) {
    return (s == NULL) || (s->top == -1);
}

// Yiginin dolu olup olmadigini kontrol eder.
bool isFull(const Stack *s) {
    return (s != NULL) && (s->top == MAX - 1);
}

// Yigindaki eleman sayisini dondurur.
int boyut(const Stack *s) {
    if (s == NULL) {
        return 0;
    }
    return s->top + 1;
}

// Yigina yeni bir eleman ekler. Basariliysa 0, hata durumunda -1 dondurur.
int push(Stack *s, int deger) {
    if (s == NULL || isFull(s)) {
        return -1;
    }
    s->veri[++(s->top)] = deger;
    return 0;
}

// Yiginin tepesindeki elemani cikarir ve *deger'e yazar. Basariliysa 0, hata durumunda -1 dondurur.
int pop(Stack *s, int *deger) {
    if (isEmpty(s) || deger == NULL) {
        return -1;
    }
    *deger = s->veri[(s->top)--];
    return 0;
}

// Yiginin tepesindeki elemani cikarmadan *deger'e yazar. Basariliysa 0, hata durumunda -1 dondurur.
int peek(const Stack *s, int *deger) {
    if (isEmpty(s) || deger == NULL) {
        return -1;
    }
    *deger = s->veri[s->top];
    return 0;
}

// Yigindaki elemanlari alttan uste dogru yazdirir.
void yazdir(const Stack *s) {
    if (isEmpty(s)) {
        printf("Yigin bos.\n");
        return;
    }
    printf("Yigin icerigi [alt -> ust]: ");
    for (int i = 0; i <= s->top; i++) {
        printf("%d ", s->veri[i]);
    }
    printf("\n");
}

int main(void) {
    Stack s;
    int deger;

    baslat(&s);

    printf("NORMAL DIZI TANIMLI STACK\n");
    printf("Baslangicta yigin bos mu: %s\n", isEmpty(&s) ? "Evet" : "Hayir");

    const int ornekDegerler[] = {10, 20, 30};
    int adet = (int)(sizeof(ornekDegerler) / sizeof(ornekDegerler[0]));

    for (int i = 0; i < adet; i++) {
        if (push(&s, ornekDegerler[i]) == 0) {
            printf("push(%d) : %d yigina eklendi\n", ornekDegerler[i], ornekDegerler[i]);
        } else {
            printf("push(%d) basarisiz: yigin dolu!\n", ornekDegerler[i]);
        }
    }

    printf("Yigin dolu mu: %s (Eleman sayisi: %d)\n",
           isFull(&s) ? "Evet" : "Hayir", boyut(&s));
    yazdir(&s);

    if (peek(&s, &deger) == 0) {
        printf("peek : %d\n", deger);
    }

    if (pop(&s, &deger) == 0) {
        printf("pop : %d\n", deger);
    }

    if (peek(&s, &deger) == 0) {
        printf("pop sonrasi yeni tepe : %d\n", deger);
    }

    yazdir(&s);

    return 0;
}
