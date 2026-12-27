
class MyCircularDeque {
public:
    int cnt;
    int maxi;
    int *arr;
    int head;

    MyCircularDeque(int k) {
        arr = new int[k];
        cnt = 0;
        maxi = k;
        head = 0;
    }

    bool insertFront(int value) {
        if (isFull()) {
            return false;
        }
        head = (head - 1 + maxi) % maxi;
        arr[head] = value;
        cnt++;
        return true;
    }

    bool insertLast(int value) {
        if (isFull()) {
            return false;
        }
        arr[(head + cnt) % maxi] = value;
        cnt++;
        return true;
    }

    bool deleteFront() {
        if (isEmpty()) {
            return false;
        }
        head = (head + 1) % maxi;
        cnt--;
        return true;
    }

    bool deleteLast() {
        if (isEmpty()) {
            return false;
        }
        cnt--;
        return true;
    }

    int getFront() {
        if (isEmpty()) {
            return -1;
        }
        return arr[head];
    }

    int getRear() {
        if (isEmpty()) {
            return -1;
        }

        return arr[(head + cnt - 1) % maxi];
    }

    bool isEmpty() {
        return cnt == 0;
    }

    bool isFull() {
        return cnt == maxi;
    }
};
