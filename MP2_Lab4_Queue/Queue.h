template <typename T>
class Queue {
	int maxSize, size, head, tail;
	T* arr;
public:
	Queue(int maxSize_ = 9) { 
		if (maxSize_ <= 0) throw "Invalid queue size";
		maxSize = maxSize_; 
		size = 0; arr = new T[maxSize]; 
		head = 0; 
		tail = -1; 
	}
	~Queue() {
		if (arr != nullptr) { delete[] arr; }
		size = 0;
		head = 0;
		tail = -1;
	}
	Queue(const Queue& q) {
		maxSize = q.maxSize;
		size = q.size;
		head = 0;
		tail = q.size - 1;
		arr = new T[maxSize];
		for (int i = 0; i < q.size; i++) {
			arr[i] = q.arr[(q.head + i) % q.maxSize];
		}
	}
	Queue& operator =(const Queue& q) {
		if (this != &q) {
			T* temp = new T[q.maxSize];
			for (int i = 0; i < q.size; i++) {
				temp[i] = q.arr[(q.head + i) % q.maxSize];
			}
			delete[] arr;
			arr = temp;
			size = q.size;
			maxSize = q.maxSize;
			head = 0;
			tail = q.size - 1;
		}
		return *this;

	}
	T front() const{
		if (isEmpty()) throw "The queue is empty";
		return arr[head]; 
	}
	T back() const{ 
		if (isEmpty()) throw "The queue is empty";
		return arr[tail]; 
	}
	bool isEmpty() const noexcept{ return size == 0; }
	bool isFull() const noexcept{
		if (size == maxSize) { return true; }
		return false;
	}
	T pop() {
		if (isEmpty()) { throw "The queue is empty"; }
		T res = arr[head];
		if (head == maxSize - 1) { head = -1; }
		head++;
		size--;
		return res;
	}
	void push(T el) {
		if (isFull()) { throw "The queue is full"; }
		if (tail == maxSize - 1) {
			tail = -1;
		}
		tail++;
		arr[tail] = el;
		size++;
	}
	int getSize() const noexcept { return size; }

};