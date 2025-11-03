#include <iostream>

void findMaxMin(int a[], int n);
int max(int a, int b);
int min(int a, int b);
void findAverageEven(int a[], int n);
void findPrime(int a[], int n);
bool checkPrime(int a);
void bubbleSort(int a[], int n);
void sortEven(int a[], int n);
void swap(int& a, int& b);
void deleteCurr(int a[], int &n, int pos);
void deleteKElement(int a[], int n, int pos, int k);

int max(int a, int b) {
	if (a >= b) return a;
	return b;
}

int min(int a, int b) {
	if (a >= b) return b;
	return a;
}

//bai 1
void findAverageEven(int a[], int n) {
	int d = 0;
	float res = 0;

	for (int i = 0; i < n; i++) 
	if (a[i] % 2 == 0) {
		d++;
		res += a[i];
	}
	res = (float) res / d;
	std::cout << "Trung Binh cong so chan la: " << res << "\n";
}



//bai 2
void findMaxMin(int a[], int n) {
	int maxx = -100000000, minn = 100000000;
	for (int i = 0; i < n; i++) {
		if (a[i] % 2 == 0) maxx = max(maxx, a[i]);
		if (a[i] % 2 == 1) minn = min(minn, a[i]);
	}
	std::cout << "so chan lon nhat la: " << maxx << "\n";
	std::cout << "so le nho nhat la: " << minn << "\n";
}

//bai 4

bool checkPrime(int a)
{
	if (a == 0 || a == 1) return false;
	for (int i = 2; i < a; i++)
		if (a % i == 0) return false;
	return true;
}

void findPrime(int a[], int n){
	int d = 0;
	for (int i = 0; i < n; i++)
		if (checkPrime(a[i])) d++;
	std::cout << "So luong so nguyen to la: " << d << "\n";
	std::cout << "Cac so nguyen to la: ";
	for (int i = 0; i < n; i++)
		if (checkPrime(a[i])) std::cout << a[i] << " ";
	std::cout << "\n";
		
}

// bai 5
void swap(int& a, int& b) {
	int c;
	c = a;
	a = b;
	b = c;
}

void bubbleSort(int a[], int n) {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n - 1; j++) {
			if (a[j] > a[j + 1]) swap(a[j], a[j + 1]);
		}
	}
}

void sortEven(int a[], int n){
	int b[105];
	int d = 0;
	for(int i = 0; i < n; i++)
		if (a[i] % 2 == 0) {
			b[d] = a[i];
			d++;
		}
	bubbleSort(b, d);
	std::cout << "Day so sau khi sort la: ";
	int itr = 0;
	for (int i = 0; i < n; i++) {
		if (a[i] % 2 == 0) {
			std::cout << b[itr] << " ";
			itr++;
		}
		else std::cout << a[i] << " ";
	}
	std::cout << "\n";
}

// bai 8
void deleteCurr(int a[], int &n, int pos){
	if (pos >= n - 1) return;
	for (int i = pos; i < n - 1; i++) a[i] = a[i + 1];
	a[n - 1] = 0;
	n--;
}


void deleteKElement(int a[], int n, int pos, int k) {
	for (int i = 0; i < k; i++) deleteCurr(a, n, pos);
	std::cout << "Mang sau khi xoa: ";
	for (int i = 0; i < n; i++) std::cout << a[i] << " ";
	std::cout << "\n";
}




void main() {
	int input1[] = {2, 6, 3, 8, 5};
	int n1 = sizeof(input1) / sizeof(input1[0]);

	int input2[] = { 2, 6, 3, 8, 5 };
	int n2 = sizeof(input2) / sizeof(input2[0]);

	int input4[] = { 2, 6, 1, 8, 7 };
	int n4 = sizeof(input4) / sizeof(input4[0]);

	int input5[] = { 2, 6, 1, 4, 7 };
	int n5 = sizeof(input5) / sizeof(input5[0]);
	
	int input8[] = { 12, 67, 45, 87, 678, 0, 2 };
	int n8 = sizeof(input8) / sizeof(input8[0]);

	findMaxMin(input1, n1);
	findAverageEven(input2, n2);
	findPrime(input4, n4);
	sortEven(input5, n5);
	
	std::cout << "Nhap vi tri: ";
	int pos8, k8;
	std::cin >> pos8;
	std::cout << "Nhap so k: ";
	std::cin >> k8;
	deleteKElement(input8, n8, pos8, k8);
}