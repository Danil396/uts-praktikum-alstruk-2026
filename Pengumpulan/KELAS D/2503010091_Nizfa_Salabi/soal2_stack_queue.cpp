#include <iostream>
using namespace std;

#define MAX 5

// ========================================= STACK =========================================
struct stack
{
    string data[MAX];
    int top;
};

void init(stack &s)
{
    s.top = -1;
}

bool isFull(stack s)
{
    return s.top == MAX - 1;
}

bool isEmpty(stack s)
{
    return s.top == -1;
}

void push(stack &s, string noTransaksi)
{
    if (isFull(s))
    {
        cout << "Stack penuh! Tidak bisa push transaksi \"" << noTransaksi << "\"" << endl;
    }
    else
    {
        s.top++;
        s.data[s.top] = noTransaksi;
        cout << "Transaksi \"" << noTransaksi << "\" berhasil di-push ke stack" << endl;
    }
}

void pop(stack &s)
{
    if (isEmpty(s))
    {
        cout << "Stack kosong! Tidak bisa pop" << endl;
    }
    else
    {
        cout << "Transaksi \"" << s.data[s.top] << "\" di-pop dari stack" << endl;
        s.top--;
    }
}

void peek(stack s)
{
    if (isEmpty(s))
    {
        cout << "Stack kosong!" << endl;
    }
    else
    {
        cout << "Transaksi teratas (peek): \"" << s.data[s.top] << "\"" << endl;
    }
}

void tampil(stack s)
{
    if (isEmpty(s))
    {
        cout << "Stack kosong!" << endl;
    }
    else
    {
        cout << "Isi stack riwayat transaksi (atas ke bawah): " << endl;
        for (int i = s.top; i >= 0; i--)
        {
            cout << "  [" << i + 1 << "] " << s.data[i] << endl;
        }
    }
}

// ========================================= QUEUE =========================================
struct queue
{
    string data[MAX];
    int front, rear;
};

void initQueue(queue &q)
{
    q.front = -1;
    q.rear  = -1;
}

bool isFullQueue(queue q)
{
    return q.rear == MAX - 1;
}

bool isEmptyQueue(queue q)
{
    return q.front == -1;
}

void enqueue(queue &q, string nama)
{
    if (isFullQueue(q))
    {
        cout << "Queue penuh! Tidak bisa menambahkan pelanggan \"" << nama << "\"" << endl;
    }
    else
    {
        if (q.front == -1)
            q.front = 0;
        q.rear++;
        q.data[q.rear] = nama;
        cout << "Pelanggan \"" << nama << "\" berhasil masuk antrian kasir" << endl;
    }
}

void dequeue(queue &q)
{
    if (isEmptyQueue(q))
    {
        cout << "Queue kosong! Tidak ada pelanggan dalam antrian" << endl;
    }
    else
    {
        cout << "Pelanggan \"" << q.data[q.front] << "\" selesai dilayani dan keluar dari antrian" << endl;
        if (q.front == q.rear)
        {
            q.front = -1;
            q.rear  = -1;
        }
        else
        {
            q.front++;
        }
    }
}

void peekQueue(queue q)
{
    if (isEmptyQueue(q))
    {
        cout << "Queue kosong!" << endl;
    }
    else
    {
        cout << "Pelanggan terdepan (peek): \"" << q.data[q.front] << "\"" << endl;
    }
}

void tampilQueue(queue q)
{
    if (isEmptyQueue(q))
    {
        cout << "Queue kosong!" << endl;
    }
    else
    {
        cout << "Isi antrian pelanggan (depan ke belakang): " << endl;
        for (int i = q.front; i <= q.rear; i++)
        {
            cout << "  [" << i - q.front + 1 << "] " << q.data[i] << endl;
        }
    }
}

// ========================================= MAIN =========================================
int main()
{
    // ===== STACK: Riwayat Transaksi =====
    stack s;
    init(s);

    cout << "============== STACK: RIWAYAT TRANSAKSI KASIR ==============" << endl;

    cout << "\n=== PUSH 4 TRANSAKSI ===" << endl;
    push(s, "T001");
    push(s, "T002");
    push(s, "T003");
    push(s, "T004");

    cout << "\n=== PEEK ===" << endl;
    peek(s);

    cout << "\n=== POP 2 TRANSAKSI ===" << endl;
    pop(s);
    pop(s);

    cout << "\n=== ISI STACK SETELAH OPERASI ===" << endl;
    tampil(s);

    // ===== QUEUE: Antrian Pelanggan =====
    queue q;
    initQueue(q);

    cout << "\n============== QUEUE: ANTRIAN PELANGGAN KASIR ==============" << endl;

    cout << "\n=== ENQUEUE 3 PELANGGAN ===" << endl;
    enqueue(q, "Budi");
    enqueue(q, "Sari");
    enqueue(q, "Eko");

    cout << "\n=== ISI ANTRIAN ===" << endl;
    tampilQueue(q);

    cout << "\n=== PEEK ===" << endl;
    peekQueue(q);

    cout << "\n=== DEQUEUE 1 PELANGGAN ===" << endl;
    dequeue(q);

    cout << "\n=== ENQUEUE PELANGGAN BARU ===" << endl;
    enqueue(q, "Dewi");

    cout << "\n=== ISI ANTRIAN SEKARANG ===" << endl;
    tampilQueue(q);

    return 0;
}
