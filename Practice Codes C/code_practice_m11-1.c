#include<stdio.h>
#include<stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *createNode(int value) {
    Node *p = malloc(sizeof(Node));
    if (p == NULL) {
        printf("Memory Allocation Failed!\n");
    } else {
        p->data = value;
        p->next = NULL;
    }
    return p;
}

Node *insertFront(Node *head, int value) {
    Node *p = createNode(value);
    if (p == NULL) return head; // Kalau gagal alokasi memori, return head lama biar sambungannya ga putus

    p->next = head; // ini masih head lama

    // Bayangin gini. Misal, ada 20 -> 10 -> NULL.
    // Then 30 masuk, maka kan jadi 30 -> 20 -> 10 -> NULL.
    // Nah, SETELAH 30 ALAMAT SIAPA? 20 kan? dan yg megang alamat 20? Head lama!
    // makanya p->next = head (lama). p ini merujuk pada nilai baru gitu

    return p; // baru return p (head baru)
}

    // itu akhir data nilainya tetap NULL. Ingat, insertFront itu masuk data dari depan, dan yg geser itu cuman Head.
    // Jadi 10 -> NULL ini tidak beurbah apapun gitu loh

Node *insertBack(Node *head, int value) {
    Node *p = createNode(value);
    if (p == NULL) return head; // pengaman kalau ram penuh
    if (head == NULL) return p;
    // head == NULL artinya datanya masih kosong! 
    // kalau msh belum ada data baru, maka data pertama ini (p) otomatis jadi data pertama SEKALIGUS terakhir.
    // langsung balikin p sebagai head baru.

    Node *current = head; // ibaratnya current itu petugas pemeriksa kereta lah.

    while (current->next != NULL) { 
        current = current->next;
        // pakai analogi kereta. 
        // artinya: selama dibelakang gerbong msh ada kereta, pindah ke next SAMPAI dibelakang gerbongnya itu NULL
    }
    current->next = p; // ingat, p ini itu alamat node plg akhir
    return head; // kembaliin posisi head lama karena posisi gerbong depan tk pernah berubah
}

Node *deleteFront(Node *head) {
    if (head == NULL) return NULL;

    Node *old = head;
    head = head->next;
    free(old);
    return head;
}

Node *deleteValue(Node *head, int value) {
    if (head == NULL) return NULL;
    if (head->data == value) {
        return deleteFront(head);
    }

    Node *previous = head;
    Node *current = head->next;
    // makanya bisa akses nilai didalam struct, pake Node 

    while (current != NULL && current->data != value) {
        previous = current;
        current = current->next;
    }
    
    if (current != NULL) {
        previous->next = current->next;
        free(current);
    }
    return head;
}
    // Misal: 30 -> 20 -> 10 -> NULL
    //       head
    //       prev   cur
    //setelah while loop
    //             prev  cur

    //dan seterusnya, terus maju bareng


int search(Node *head, int target) {
    int index = 0;
    for (Node *current = head; current != NULL; current = current->next) {
        // *current = headnya, kalau current BUKAN NULL, maka current maju terus
        if (current->data == target) {
            return index;
        }
        index++;
    }
    return -1;
}

Node *freeList(Node *head) {
    while (head != NULL) {
        Node *next = head->next;
        free(head);
        head = next;
    }
    return NULL;
}

int main() {
    Node *head = NULL; // Awalnya kosong

    // Biasa
    // Node *x = createNode(10);
    // Node *y = createNode(20); // y->next tetap NULL

    // if (x != NULL && y != NULL) {
    //     head = x;
    //     x->next = y;
    // }

    // INSERT FRONT
    // Pakai Head
    head = insertFront(head, 30);
    head = insertFront(head, 20);
    head = insertFront(head, 10); // otomatis nyambung, 10 -> 20 -> 30 -> NULL
    head = deleteFront(head);

    // INSERT BACK
    head = insertBack(head, 40);
    head = insertBack(head, 50);
    head = insertBack(head, 60);

    // DELETE FRONT
    head = deleteFront(head);

    // DELETE VALUE
    head = deleteValue(head, 50);

    // SEARCH
    // SISA: 30 -> 40 -> 60 -> NULL
    printf("%d\n", search(head, 40));

    // HAPUS LINKED LIST
    head = freeList(head);
    printf("Berhasil Dihapus Linked Listnya!\n");
    
    
    return 0;
}