#include <iostream>

#include<string>
#include<fstream>
#include <windows.h>
using namespace std;





void gotoxy(int x, int y)
{
	COORD coord;
	coord.X = x;
	coord.Y = y;
	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);

}

void myLine(int x1, int y1, int x2, int y2, int R, int G = 255, int B = 255) //use three 3 integers if you want colored lines.
{
	HWND console_handle = GetConsoleWindow();
	HDC device_context = GetDC(console_handle);

	//change the color by changing the values in RGB (from 0-255) to get shades of gray. For other colors use 3 integers for colors.
	HPEN pen = CreatePen(PS_SOLID, 2, RGB(R, G, B)); //2 is the width of the pen
	SelectObject(device_context, pen);
	MoveToEx(device_context, x1, y1, NULL);
	LineTo(device_context, x2, y2);
	ReleaseDC(console_handle, device_context);
	DeleteObject(pen);

}


// This function checks if any of the 4 cursor keys are pressed. 
// If any cursor key is pressed, then the function returns true, and whichKey identifies which of the 4 cursor keys is pressed.
// whichkey is assigned following values if any cursor key is pressed. 1 for left, 2 for up, 3 for right and 4 for left.
bool isKeyPressed(int& whichKey)   // whichKey passed as reference
{
	char key;

	key = GetAsyncKeyState(37);
	if (key == 1)  // Left key
	{
		whichKey = 1;
		return true;
	}

	key = GetAsyncKeyState(38);
	if (key == 1)  // Up key
	{
		whichKey = 2;
		return true;
	}

	key = GetAsyncKeyState(39);
	if (key == 1)  // Right key
	{
		whichKey = 3;
		return true;
	}

	key = GetAsyncKeyState(40);
	if (key == 1)  // Down key
	{
		whichKey = 4;
		return true;
	}

	key = GetAsyncKeyState(13);
	if (key == 1)  // Enter key
	{
		whichKey = 5;
		return true;
	}

	key = GetAsyncKeyState(16);
	if (key == 1)  // Shift key
	{
		whichKey = 6;
		return true;
	}

	key = GetAsyncKeyState(27);
	if (key == 1)  // Escape key
	{
		whichKey = 7;
		return true;
	}

	key = GetAsyncKeyState(77);
	if (key == 1)  // s key
	{
		whichKey = 8;  //if m key pressed
		return true;
	}

	key = GetAsyncKeyState(80);
	if (key == 1)  // 'P' key
	{
		whichKey = 9;
		return true;
	}
	key = GetAsyncKeyState(32);
	if (key == 1)  // Spacebar
	{
		whichKey = 10;
		return true;
	}
	key = GetAsyncKeyState(77);
	if (key == 1)  // s key
	{
		whichKey = 8;  //if m key pressed
		return true;
	}
	return false;  // No key pressed
}


void myRect(int x1, int y1, int x2, int y2, int R, int G, int B, int fillR = 0, int fillG = 0, int fillB = 0)
{
	HWND console_handle = GetConsoleWindow();
	HDC device_context = GetDC(console_handle);

	//change the color by changing the values in RGB (from 0-255)
	HPEN pen = CreatePen(PS_SOLID, 2, RGB(R, G, B));
	SelectObject(device_context, pen);
	HBRUSH brush = ::CreateSolidBrush(RGB(fillR, fillG, fillB)); //Fill color can also be passed as parameter to the function!!!

	SelectObject(device_context, brush);

	Rectangle(device_context, x1, y1, x2, y2);
	ReleaseDC(console_handle, device_context);
	DeleteObject(pen);
	DeleteObject(brush);
}
void myEllipse(int x1, int y1, int x2, int y2, int R, int G, int B, int fillR = 0, int fillG = 0, int fillB = 0)
{
	HWND console_handle = GetConsoleWindow();
	HDC device_context = GetDC(console_handle);

	//change the color by changing the values in RGB (from 0-255)
	HPEN pen = CreatePen(PS_SOLID, 2, RGB(R, G, B));
	SelectObject(device_context, pen);
	HBRUSH brush = ::CreateSolidBrush(RGB(fillR, fillG, fillB));  //Fill color is black by default
	SelectObject(device_context, brush);
	Ellipse(device_context, x1, y1, x2, y2);
	ReleaseDC(console_handle, device_context);
	DeleteObject(pen);
	DeleteObject(brush);


}

void lettersnNumbers(char chr, int x1, int x2, int y1, int y2, int size, int R = 0, int G = 0, int B = 0) {
	x1 += 5;
	x2 -= 5;
	y1 += 5;
	y2 -= 5;
	int mid_x = (x1 + x2) / 2;
	int mid_y = (y1 + y2) / 2;

	if (chr == 'A') {
		myLine(mid_x, y1, x1, y2, R, G, B);
		myLine(mid_x, y1, x2, y2, R, G, B);
		myLine(x1 + 2, mid_y + size / 2, x2 - 3, mid_y + size / 2, R, G, B);
	}
	else if (chr == 'B') {
		myLine(x1, y1, x1, y2, R, G, B);
		myLine(x1, y1, mid_x + size / 4, y1 + size / 8, R, G, B);
		myLine(mid_x + size / 4, y1 + size / 8, mid_x, mid_y, R, G, B);
		myLine(x1, mid_y, mid_x, mid_y, R, G, B);
		myLine(mid_x, mid_y, x2, mid_y + size / 4, R, G, B);
		myLine(x2, mid_y + size / 4, mid_x + size / 8, y2, R, G, B);
		myLine(mid_x + size / 8, y2, x1, y2, R, G, B);
	}
	else if (chr == 'C') {
		myLine(x1, y1, x1, y2, R, G, B);
		myLine(x1, y1, x2, y1, R, G, B);
		myLine(x2, y1, x2, y1 + size / 4, R, G, B);
		myLine(x2, y2, x2, y2 - size / 4, R, G, B);
		myLine(x1, y2, x2, y2, R, G, B);
	}
	else if (chr == 'D') {
		myLine(x1, y1, x1, y2, R, G, B);
		myLine(x1, y1, mid_x + size / 4, y1 + size / 4, R, G, B);
		myLine(mid_x + size / 4, y1 + size / 4, mid_x + size / 4, y2 - size / 4, R, G, B);
		myLine(mid_x + size / 4, y2 - size / 4, x1, y2, R, G, B);
	}
	else if (chr == 'E') {
		myLine(x1, y1, x1, y2, R, G, B);
		myLine(x1, y1, x2, y1, R, G, B);
		myLine(x1, mid_y, x2, mid_y, R, G, B);
		myLine(x1, y2, x2, y2, R, G, B);
	}
	else if (chr == 'F') {
		myLine(x1, y1, x1, y2, R, G, B);
		myLine(x1, y1, x2, y1, R, G, B);
		myLine(x1, mid_y, x2, mid_y, R, G, B);
	}
	else if (chr == 'G') {
		myLine(x1, y1, x1, y2, R, G, B);
		myLine(x1, y1, x2, y1, R, G, B);
		myLine(x2, y1, x2, y1 + size / 4, R, G, B);
		myLine(x2, y2, x2, y2 - size / 2, R, G, B);
		myLine(x2, y2 - size / 2, mid_x, y2 - size / 2, R, G, B);
		myLine(x1, y2, x2, y2, R, G, B);
	}
	else if (chr == 'H') {
		myLine(x1, y1, x1, y2, R, G, B);
		myLine(x2, y1, x2, y2, R, G, B);
		myLine(x1, mid_y, x2, mid_y, R, G, B);
	}
	else if (chr == 'I') {
		myLine(mid_x, y1, mid_x, y2, R, G, B);
		myLine(x1, y1, x2, y1, R, G, B);
		myLine(x1, y2, x2, y2, R, G, B);
	}
	else if (chr == 'J') {
		myLine(x2, y1, x2, y2, R, G, B);
		myLine(x1, y1, x2, y1, R, G, B);
		myLine(x2, y2, x1, y2, R, G, B);
		myLine(x1, y2, x1, y2 - size / 2, R, G, B);
	}
	else if (chr == 'K') {
		myLine(x1, y1, x1, y2, R, G, B);
		myLine(x1, mid_y, x2, y1, R, G, B);
		myLine(x1, mid_y, x2, y2, R, G, B);
	}
	else if (chr == 'L') {
		myLine(x1, y1, x1, y2, R, G, B);
		myLine(x1, y2, x2, y2, R, G, B);
	}
	else if (chr == 'M') {
		myLine(x1, y1, x1, y2, R, G, B);
		myLine(x1, y1, mid_x, mid_y, R, G, B);
		myLine(mid_x, mid_y, x2, y1, R, G, B);
		myLine(x2, y1, x2, y2, R, G, B);
	}
	else if (chr == 'N') {
		myLine(x1, y1, x1, y2, R, G, B);
		myLine(x1, y1, x2, y2, R, G, B);
		myLine(x2, y1, x2, y2, R, G, B);
	}
	else if (chr == 'O') {
		myLine(x1, y1, x1, y2, R, G, B);
		myLine(x1, y1, x2, y1, R, G, B);
		myLine(x1, y2, x2, y2, R, G, B);
		myLine(x2, y1, x2, y2, R, G, B);
	}
	else if (chr == 'P') {
		myLine(x1, y1, x1, y2, R, G, B);
		myLine(x1, y1, mid_x + size / 4, y1 + size / 8, R, G, B);
		myLine(mid_x + size / 4, y1 + size / 8, mid_x, mid_y, R, G, B);
		myLine(x1, mid_y, mid_x, mid_y, R, G, B);

	}
	else if (chr == 'Q') {
		myLine(x1, y1, x1, y2 - 5, R, G, B);
		myLine(x1, y1, mid_x + 3, y1, R, G, B);
		myLine(mid_x + 3, y1, mid_x + 3, y2 - 5, R, G, B);
		myLine(x1, y2 - 5, mid_x + 3, y2 - 5, R, G, B);
		myLine(mid_x - 2, mid_y, mid_x + 3, y2 - 5, R, G, B);
		myLine(mid_x + 3, y2 - 5, x2, y2, R, G, B);
	}
	else if (chr == 'R') {
		myLine(x1, y1, x1, y2, R, G, B);
		myLine(x1, y1, mid_x + size / 4, y1 + size / 8, R, G, B);
		myLine(mid_x + size / 4, y1 + size / 8, mid_x, mid_y, R, G, B);
		myLine(x1, mid_y, mid_x, mid_y, R, G, B);
		myLine(mid_x, mid_y, x2, y2, R, G, B);
	}
	else if (chr == 'S') {
		myLine(mid_x, y1, x2, y1 + size / 2, R, G, B);
		myLine(mid_x, y1, x1, y1 + size / 2, R, G, B);
		myLine(x1, y1 + size / 2, x2, y2 - size / 2, R, G, B);
		myLine(x2, y2 - size / 2, mid_x, y2, R, G, B);
		myLine(mid_x, y2, x1, y2 - size / 2, R, G, B);
	}
	else if (chr == 'T') {
		myLine(mid_x, y1, mid_x, y2, R, G, B);
		myLine(x1, y1, x2, y1, R, G, B);
	}
	else if (chr == 'U') {
		myLine(x1, y1, x1, y2, R, G, B);
		myLine(x1, y2, x2, y2, R, G, B);
		myLine(x2, y1, x2, y2, R, G, B);

	}
	else if (chr == 'V') {
		myLine(x1, y1, mid_x, y2, R, G, B);
		myLine(mid_x, y2, x2, y1, R, G, B);
	}
	else if (chr == 'W') {
		myLine(x1, y1, mid_x - size / 8, y2, R, G, B);
		myLine(mid_x - size / 8, y2, mid_x, mid_y, R, G, B);
		myLine(mid_x, mid_y, mid_x + size / 8, y2, R, G, B);
		myLine(mid_x + size / 8, y2, x2, y1, R, G, B);
	}
	else if (chr == 'X') {
		myLine(x1, y1, x2, y2, R, G, B);
		myLine(x2, y1, x1, y2, R, G, B);

	}
	else if (chr == 'Y') {
		myLine(x1, y1, mid_x, mid_y, R, G, B);
		myLine(x2, y1, x1, y2, R, G, B);
	}
	else if (chr == 'Z') {
		myLine(x1, y1, x2, y1, R, G, B);
		myLine(x2, y1, x1, y2, R, G, B);
		myLine(x1, y2, x2, y2, R, G, B);
	}
	else if (chr == '.') {
		myRect(x2, y2 - size / 8, mid_x + size / 4, y2, R, G, B);
	}
	else if (chr == ',') {
		myRect(x2, y2 - size / 3, mid_x + size / 4, y2 - size / 6, R, G, B);
		myLine(x2, y2 - size / 3, x2, y2, R);
		myLine(x2, y2, mid_x + size / 4, y2, R);
	}
	else if (chr == '!') {
		myRect(mid_x - size / 8, y1, mid_x - 1, y2 - size / 3, R, G, B);
		myRect(mid_x - size / 8, y2 - size / 8, mid_x, y2, R, G, B);
	}
	else if (chr == ':') {
		myRect(x2, y2 - 20, mid_x + size / 4, y2 - 16, R, G, B);
		myRect(x2, y2 - 4, mid_x + size / 4, y2, R, G, B);
	}
	else if (chr == '0') {
		myLine(x1, y1, x2, y1, R, G, B);
		myLine(x1, y1, x1, y2, R, G, B);
		myLine(x2, y1, x2, y2, R, G, B);
		myLine(x1, y2, x2, y2, R, G, B);
		myLine(x2, y1, x1, y2, R, G, B);
	}
	else if (chr == '1') {
		myLine(x1, mid_y - size / 2, mid_x, y1, R, G, B);
		myLine(mid_x, y1, mid_x, y2, R, G, B);
		myLine(x1, y2, x2, y2, R, G, B);
	}
	else if (chr == '2') {
		myLine(x1, y1, x2, y1, R, G, B);
		myLine(x2, y1, x2, mid_y, R, G, B);
		myLine(x2, mid_y, x1, mid_y, R, G, B);
		myLine(x1, mid_y, x1, y2, R, G, B);
		myLine(x1, y2, x2, y2, R, G, B);
	}
	else if (chr == '3') {
		myLine(x1, y1, x2, y1, R, G, B);
		myLine(x2, y1, x2, mid_y, R, G, B);
		myLine(x2, mid_y, x1, mid_y, R, G, B);
		myLine(x2, mid_y, x2, y2, R, G, B);
		myLine(x2, y2, x1, y2, R, G, B);
	}
	else if (chr == '4') {
		myLine(x1, y1, x1, mid_y, R, G, B);
		myLine(x1, mid_y, x2, mid_y, R, G, B);
		myLine(mid_x + size / 6, y1, mid_x + size / 6, y2, R, G, B);
	}
	else if (chr == '5') {
		myLine(x1, y1, x2, y1, R, G, B);
		myLine(x1, y1, x1, mid_y, R, G, B);
		myLine(x1, mid_y, x2, mid_y, R, G, B);
		myLine(x2, mid_y, x2, y2, R, G, B);
		myLine(x2, y2, x1, y2, R, G, B);
	}
	else if (chr == '6') {
		myLine(x1, y1, x2, y1, R, G, B);
		myLine(x1, y1, x1, y2, R, G, B);
		myLine(x1, mid_y, x2, mid_y, R, G, B);
		myLine(x2, mid_y, x2, y2, R, G, B);
		myLine(x2, y2, x1, y2, R, G, B);
	}
	else if (chr == '7') {
		myLine(x1, y1, x2, y1, R, G, B);
		myLine(x2, y1, x2, y2, R, G, B);
	}
	else if (chr == '8') {
		myLine(x1, y1, x2, y1, R, G, B);
		myLine(x1, y1, x1, y2, R, G, B);
		myLine(x1, mid_y, x2, mid_y, R, G, B);
		myLine(x2, y1, x2, y2, R, G, B);
		myLine(x2, y2, x1, y2, R, G, B);
	}
	else if (chr == '9') {
		myLine(x1, y1, x2, y1, R, G, B);
		myLine(x1, y1, x1, mid_y, R, G, B);
		myLine(x1, mid_y, x2, mid_y, R, G, B);
		myLine(x2, y1, x2, y2, R, G, B);
		myLine(x2, y2, x1, y2, R, G, B);
	}
	else if (chr == '-')
		myRect(x1 - 5, y1 - 5, x2 + 5, y2 + 5, 0, 0, 0);
}
//This Function Converts a Cstring to uppercase
void Capitalizer(char text[]) {
	for (int i = 0; i < strlen(text); i++)
		if (text[i] >= 'a' && text[i] <= 'z')
			text[i] -= 32;
}
//This Function to print Text on Screen
void drawText(int size, int start_x, int start_y, int R, int G, int B, const char text[], bool isNum = false, int num = 0) {
	int idx = 0;
	int idx_x = 0;
	int idx_y = 0;
	int x1, x2, y1, y2;
	int digit_count = 0;
	int len = strlen(text);
	char temp[100];

	strcpy_s(temp, text);
	//If this function takes a number to print then he converts the number into a string using following loop
	if (isNum == true) {
		int reverse_num = 0;
		int i;

		for (; num > 0; num /= 10, digit_count++)
			reverse_num = (reverse_num * 10) + num % 10;

		for (i = len; i - len < digit_count; i++, reverse_num /= 10)
			temp[i] = (reverse_num % 10) + 48;

		temp[i] = '\0';
	}
	//Now the cstring is converted into upper case letters
	Capitalizer(temp);
	//This loop prints each individual letter on the screen
	for (idx = 0; idx < strlen(temp); idx++)
	{
		x1 = start_x + size * idx_x;
		x2 = start_x + size * (idx_x + 1);

		if (x2 > 1585 - size) {
			idx_y++;
			idx_x = 0;
			x1 = start_x + size * idx_x;
			x2 = start_x + size * (idx_x + 1);

		}

		y1 = start_y + 2 * size * idx_y;
		y2 = start_y + 2 * size * (idx_y + 1);
		lettersnNumbers(temp[idx], x1, x2, y1, y2, size, R, G, B);
		idx_x++;
	}


}

//background
void background() {
	myEllipse(150, 1200, 150 + 5, 1200 + 5, 255, 255, 255);
	myEllipse(250, 800, 250 + 5, 800 + 5, 255, 255, 255);
	myEllipse(450, 1500, 450 + 5, 1500 + 5, 255, 255, 255);
	myEllipse(1230, 500, 1230 + 5, 500 + 5, 255, 255, 255);
	myEllipse(920, 1700, 920 + 5, 1700 + 5, 255, 255, 255);
	myEllipse(1700, 980, 1700 + 5, 980 + 5, 255, 255, 255);
	myEllipse(1450, 600, 1450 + 5, 600 + 5, 255, 255, 255);
	myEllipse(800, 1800, 800 + 5, 1800 + 5, 255, 255, 255);
	myEllipse(300, 700, 300 + 5, 700 + 5, 255, 255, 255);
	myEllipse(1250, 1300, 1250 + 5, 1300 + 5, 255, 255, 255);
	myEllipse(850, 1600, 850 + 5, 1600 + 5, 255, 255, 255);
	myEllipse(650, 1150, 650 + 5, 1150 + 5, 255, 255, 255);
	myEllipse(900, 1400, 900 + 5, 1400 + 5, 255, 255, 255);
	myEllipse(400, 1800, 400 + 5, 1800 + 5, 255, 255, 255);
	myEllipse(1200, 750, 1200 + 5, 750 + 5, 255, 255, 255);
	myEllipse(1050, 1550, 1050 + 5, 1550 + 5, 255, 255, 255);
	myEllipse(500, 850, 500 + 5, 850 + 5, 255, 255, 255);
	myEllipse(1600, 900, 1600 + 5, 900 + 5, 255, 255, 255);
	myEllipse(1250, 1100, 1250 + 5, 1100 + 5, 255, 255, 255);
	myEllipse(1700, 1900, 1700 + 5, 1900 + 5, 255, 255, 255);
	myEllipse(1450, 1250, 1450 + 5, 1250 + 5, 255, 255, 255);
	myEllipse(750, 650, 750 + 5, 650 + 5, 255, 255, 255);
	myEllipse(300, 1750, 300 + 5, 1750 + 5, 255, 255, 255);
	myEllipse(850, 950, 850 + 5, 950 + 5, 255, 255, 255);
	myEllipse(1450, 850, 1450 + 5, 850 + 5, 255, 255, 255);
	myEllipse(1900, 1200, 1900 + 5, 1200 + 5, 255, 255, 255);
	myEllipse(1000, 1400, 1000 + 5, 1400 + 5, 255, 255, 255);
	myEllipse(1100, 600, 1100 + 5, 600 + 5, 255, 255, 255);
	myEllipse(800, 1700, 800 + 5, 1700 + 5, 255, 255, 255);
	myEllipse(600, 1250, 600 + 5, 1250 + 5, 255, 255, 255);
	myEllipse(1800, 1400, 1800 + 5, 1400 + 5, 255, 255, 255);
	myEllipse(1500, 1300, 1500 + 5, 1300 + 5, 255, 255, 255);
	myEllipse(450, 850, 450 + 5, 850 + 5, 255, 255, 255);
	myEllipse(900, 750, 900 + 5, 750 + 5, 255, 255, 255);
	myEllipse(300, 950, 300 + 5, 950 + 5, 255, 255, 255);
	myEllipse(1150, 1600, 1150 + 5, 1600 + 5, 255, 255, 255);
	myEllipse(1750, 1800, 1750 + 5, 1800 + 5, 255, 255, 255);
	myEllipse(1900, 700, 1900 + 5, 700 + 5, 255, 255, 255);
	myEllipse(1650, 1000, 1650 + 5, 1000 + 5, 255, 255, 255);
	myEllipse(850, 1150, 850 + 5, 1150 + 5, 255, 255, 255);
	myEllipse(750, 1400, 750 + 5, 1400 + 5, 255, 255, 255);
	myEllipse(1350, 1500, 1350 + 5, 1500 + 5, 255, 255, 255);
	myEllipse(1700, 1250, 1700 + 5, 1250 + 5, 255, 255, 255);
	myEllipse(1550, 1800, 1550 + 5, 1800 + 5, 255, 255, 255);
	myEllipse(650, 750, 650 + 5, 750 + 5, 255, 255, 255);
	myEllipse(950, 1100, 950 + 5, 1100 + 5, 255, 255, 255);
	myEllipse(1900, 1450, 1900 + 5, 1450 + 5, 255, 255, 255);
	myEllipse(1250, 1550, 1250 + 5, 1550 + 5, 255, 255, 255);
	myEllipse(600, 1700, 600 + 5, 1700 + 5, 255, 255, 255);
	myEllipse(1500, 1600, 1500 + 5, 1600 + 5, 255, 255, 255);
	myEllipse(800, 500, 800 + 5, 500 + 5, 255, 255, 255);
	myEllipse(1150, 600, 1150 + 5, 600 + 5, 255, 255, 255);
	myEllipse(1650, 800, 1650 + 5, 800 + 5, 255, 255, 255);
	myEllipse(950, 1800, 950 + 5, 1800 + 5, 255, 255, 255);
	myEllipse(1800, 1150, 1800 + 5, 1150 + 5, 255, 255, 255);
	myEllipse(1450, 1700, 1450 + 5, 1700 + 5, 255, 255, 255);
	myEllipse(700, 1000, 700 + 5, 1000 + 5, 255, 255, 255);

}
//void viewHighScores() {
//	ifstream highScoresFile("highscores.txt");
//	string line;
//
//	if (highScoresFile.is_open()) {
//		cout << "\nHigh Scores:\n";
//		int rank = 1;
//		while (getline(highScoresFile, line)&&rank<6) {
//			cout << rank++ << ". " << line << endl;
//		}
//		highScoresFile.close();
//	}
//	else {
//		cout << "Unable to open high scores file.\n";
//	}
//	cout << "Press any key to return to the menu.";
//	cin.ignore();
//	cin.get();
//}


void viewHighScores() {
	ifstream highScoresFile("highscores.txt");
	int scores[100]; // Array to store scores, assuming a maximum of 100 scores in the file
	int count = 0;   // Counter for the number of scores read
	string line;

	if (highScoresFile.is_open()) {
		while (getline(highScoresFile, line) && count < 100) {
			try {
				// Convert the line to an integer and add it to the scores array
				scores[count++] = stoi(line);
			}
			catch (...) {
				// Ignore lines that are not valid integers
			}
		}
		highScoresFile.close();

		// Sort the scores array in descending order (manual sorting)
		for (int i = 0; i < count - 1; ++i) {
			for (int j = i + 1; j < count; ++j) {
				if (scores[i] < scores[j]) {
					// Swap scores[i] and scores[j]
					int temp = scores[i];
					scores[i] = scores[j];
					scores[j] = temp;
				}
			}
		}

		// Display the top 5 scores
		cout << "\nTop 5 High Scores:\n";
		for (int i = 0; i < min(5, count); ++i) {
			cout << i + 1 << ". " << scores[i] << endl;
		}
	}
	else {
		cout << "Unable to open high scores file.\n";
	}

	cout << "Press any key to return to the menu.";
	cin.ignore();
	cin.get();
}


void saveHighScore(int score) {
	ofstream highScoresFile("highscores.txt", ios::app); // Open the file in append mode
	if (highScoresFile.is_open()) {
		highScoresFile << score << endl;
		highScoresFile.close();
	}
	else {
		cout << "Unable to save high score.\n";
	}
}
void readsavestate(float& ialx, float& ialy, int& score, int& lives, int& difficulty, int alien[10][5]) {
	ifstream in("savestatefile.txt");
	if (in.is_open()) {
		in >> ialx;
		in >> ialy;
		in >> score;
		in >> lives;
		in >> difficulty;
		for (int i = 0; i < 10; i++) {
			for (int j = 0; j < 5; j++) {
				in >> alien[i][j];
			}
		}
		in.close();
	}
	else
		cout << "Unable to load saved game.\n";

}
void writesavestate(float& ialx, float& ialy, int& score, int& lives, int& difficulty, int alien[10][5]) {
	ofstream in("savestatefile.txt");
	if (in.is_open()) {
		in << ialx << endl;
		in << ialy << endl;
		in << score << endl;
		in << lives << endl;
		in << difficulty << endl;
		for (int i = 0; i < 10; i++) {
			for (int j = 0; j < 5; j++) {
				in << alien[i][j] << " ";
			} in << endl;
		}
		in.close();
	}
	/*else {
		cout << "Unable to save state.\n";
	}*/
};

int main()
{
	system("mode 650");
	bool go_to_mm = false;
	int max = 100;
	bool game_over = false;
	//myRect(0, 0, 1200, 600, 0, 255, 255);
	drawText(20, 400, 610, 255, 255, 255, "Created by:");
	drawText(30, 170, 680, 255, 255, 255, "THE SYNTAX TERRORISTS");
	int score = 0;
	int lives = 3;
	//boundary**
	myRect(0, 0, 1920, 1080, 0, 255, 0);
	//spaceship***
	float initial_x = 70;
	float initial_y = 500;

	//aliens**
	int whichKey;
	//bullet
	float bullet_X = -1;
	float bullet_Y = -1;
	float oscillation_rate = 0;
	const int max_bullets = 5;
	float bullet_x[max_bullets] = { -1, -1, -1, -1, -1 };
	float bullet_y[max_bullets] = { -1, -1, -1, -1, -1 };
	float oscillation_limit = 30;
	bool moving_up = false;
	bool game_end = false;


	int alien[10][5] = { {1,1,1,1,1},{1,1,1,1,1},{1,1,1,1,1},{1,1,1,1,1},{1,1,1,1,1},{1,1,1,1,1},{1,1,1,1,1},{1,1,1,1,1},{1,1,1,1,1},{1,1,1,1,1} };

	float ialx = 1500;
	float ialy = 300;

	bool isPaused = false;
	int difficulty = 0;
	string choice;
	string temp;
	char s;
	bool s_screen = true;


	// Display menu
	while (!game_end) {

		while (true) {
			while (s_screen) {
				myRect(0, 0, 1920, 1080, 0, 0, 0);
				drawText(50, 450, 400, 255, 0, 0, "PRESS S TO START GAME");
				cin >> s;
				if (s == 's') {
					myRect(0, 0, 1920, 1080, 0, 0, 0);
					s_screen = false;
					break;
				}
				break;
			}
			//// Menu Loop
			//myRect(20, 20, 1180, 580, 0, 255, 255);
			myRect(0, 0, 1920, 1080, 0, 0, 0);
			// Display menu options
			drawText(50, 600, 200, 0, 255, 255, "SPACE INVADERS");
			drawText(20, 600, 450, 255, 0, 255, "1. Press 1 to Start New Game");
			drawText(20, 600, 500, 255, 0, 255, "2. Press 2 for Instructions");
			drawText(20, 600, 550, 255, 0, 255, "3. press 3 to View high scores");
			drawText(20, 600, 600, 255, 0, 255, "4. Press 4 to Resume last game");
			drawText(20, 600, 650, 255, 0, 255, "5. Press 5 to Exit");
			drawText(20, 600, 700, 255, 0, 255, "Select an option:");

			// Wait for user input


			cin >> choice;

			myRect(0, 0, 1920, 1080, 0, 0, 0);
			if (choice == "1") {
				score = 0;
				ialx = 1500;
				ialy = 300;
				difficulty = 0;
				for (int i = 0; i < 10; i++) {
					for (int j = 0; j < 5; j++) {
						if (alien[i][j] == 0) {
							alien[i][j] = 1;
						}
					}
				}
				initial_x = 70;
				initial_y = 500;
				game_over = false;
				isPaused = false;
				myRect(0, 0, 1920, 1080, 0, 0, 0);
				drawText(30, 600, 200, 0, 255, 255, "Enter difficulty level");
				drawText(20, 600, 300, 255, 0, 255, "Type 1 and press enter for easy");
				drawText(20, 600, 400, 255, 0, 255, "Type 2 and press enter for medium");
				drawText(20, 550, 500, 255, 0, 255, "Type 3 and press enter for professional");
				drawText(20, 600, 600, 255, 0, 255, "Type 4 and press enter for champion");
				cin >> difficulty;
				myRect(0, 0, 1920, 1080, 0, 0, 0);
				break;
			}
			else if (choice == "2") {
				// Display instructions
				 // Clear screen
				drawText(30, 600, 200, 0, 255, 255, "INSTRUCTIONS:");
				drawText(20, 600, 300, 255, 0, 255, "Press P and press enter to pause.");
				drawText(20, 600, 400, 255, 0, 255, "1. Use arrow keys to move.");
				drawText(20, 600, 500, 255, 0, 255, "2. Press spacebar to shoot.");
				drawText(20, 600, 600, 255, 0, 255, "3. Avoid touching aliens.");
				drawText(20, 600, 700, 255, 0, 255, "Press any key to return to menu.");
				cin.ignore();
				cin.get();
			}
			else if (choice == "3") {
				viewHighScores();
			}
			else if (choice == "4") {
				isPaused = false;
				readsavestate(ialx, ialy, score, lives, difficulty, alien);
				break;
			}
			else if (choice == "5") {
				game_end = true;
				break;
			}


		}
		///////////////////////////////////////
		if (game_end) {
			myRect(0, 0, 1920, 1080, 0, 0, 0);
			break;
		}


		if (difficulty == 1) {
			oscillation_rate = 5;
		}
		if (difficulty == 2) {
			oscillation_rate = 7;
		}
		if (difficulty == 3) {
			oscillation_rate = 9;
		}
		if (difficulty == 4) {
			oscillation_rate = 20;
		}
		///////////////////////////////////////////////////////////////////////////////////////////////////////////

		while (true) {

			bool keyPressed = isKeyPressed(whichKey);
			// Pause functionality
			if (keyPressed == true) {
				if (whichKey == 9) {

					isPaused = !isPaused;
					if (isPaused) {
						myRect(50, 10, 650, 90, 255, 0, 0);
						drawText(15, 55, 15, 1150, 30, 255, "Game Paused. Press p key to resume.");
						drawText(15, 55, 40, 1150, 30, 255, "Press m to save and return to main menu");
					}

					else {
						myRect(50, 10, 650, 90, 0, 0, 0);
					}
				}
			}

			if (keyPressed && whichKey == 8) {
				writesavestate(ialx, ialy, score, lives, difficulty, alien); // Save progress
				go_to_mm = true;
				break;
			}


			if (isPaused) {

				continue;
			}


			//back ground
			background();
			//print black aliens grid

			for (int i = 0; i < 10; i++) {
				for (int j = 0; j < 5; j++) {
					if (alien[i][j] == 1) {

						myEllipse(ialx + j * 60, ialy + i * 60, ialx + j * 60 + 40, ialy + i * 60 + 40, 0, 0, 0, 0, 0, 0);
						myLine(ialx + j * 60, ialy + i * 60, ialx + j * 60 + 40, ialy + i * 60 + 40, 0, 0, 0);
						myLine(ialx + j * 60 + 40, ialy + i * 60, ialx + j * 60, ialy + i * 60 + 40, 0, 0, 0);
					}
					else
					{
						myEllipse(ialx + j * 60, ialy + i * 60, ialx + j * 60 + 40, ialy + i * 60 + 40, 0, 0, 0, 0, 0, 0);
						myLine(ialx + j * 60, ialy + i * 60, ialx + j * 60 + 40, ialy + i * 60 + 40, 0, 0, 0);
						myLine(ialx + j * 60 + 40, ialy + i * 60, ialx + j * 60, ialy + i * 60 + 40, 0, 0, 0);
					}
				}
			}
			//spaceship design
			myRect(initial_x, initial_y, initial_x + 60, initial_y + 40, 0, 0, 255, 0, 0, 255);
			myRect(initial_x + 10, initial_y + 8, initial_x + 70, initial_y + 32, 255, 0, 0, 255, 0, 0);
			myRect(initial_x + 20, initial_y + 14, initial_x + 80, initial_y + 26, 0, 0, 255, 0, 0, 255);
			myLine(initial_x + 20, initial_y, initial_x + 20, initial_y - 30, 0, 255, 0);
			myLine(initial_x + 40, initial_y, initial_x + 20, initial_y - 30, 0, 255, 0);
			myLine(initial_x + 20, initial_y + 40, initial_x + 20, initial_y + 70, 0, 255, 0);
			myLine(initial_x + 40, initial_y + 40, initial_x + 20, initial_y + 70, 0, 255, 0);
			myLine(initial_x + 60, initial_y, initial_x + 87, initial_y + 20, 0, 0, 255);
			myLine(initial_x + 60, initial_y + 39, initial_x + 87, initial_y + 20, 0, 0, 255);
			//bullet



			for (int i = 0; i < max_bullets; i++) {
				if (bullet_x[i] != -1 && bullet_y[i] != -1) {
					myRect(bullet_x[i], bullet_y[i], bullet_x[i] + 20, bullet_y[i] + 2, 0, 0, 0, 0, 0, 0);
					bullet_x[i] += 50;
					myRect(bullet_x[i], bullet_y[i], bullet_x[i] + 20, bullet_y[i] + 2, 0, 0, 255, 0, 0, 255);
					if (bullet_x[i] > 1920) {
						myRect(bullet_x[i], bullet_y[i], bullet_x[i] + 20, bullet_y[i] + 2, 0, 0, 0, 0, 0, 0);
						bullet_x[i] = -1;
						bullet_y[i] = -1;
					}
				}
			}
			// SHIP MOVEMENT
			if (keyPressed == true)
			{
				if (whichKey == 1) {
					if (initial_x - 1 > 30)
					{
						myRect(initial_x, initial_y - 30, initial_x + 90, initial_y + 72, 0, 0, 0);
						myRect(initial_x + 10, initial_y + 8, initial_x + 70, initial_y + 32, 0, 0, 0, 0, 0, 0);
						myRect(initial_x + 20, initial_y + 14, initial_x + 80, initial_y + 26, 0, 0, 0, 0, 0, 0);
						myLine(initial_x + 20, initial_y, initial_x + 20, initial_y - 30, 0, 0, 0);
						myLine(initial_x + 40, initial_y, initial_x + 20, initial_y - 30, 0, 0, 0);
						myLine(initial_x + 20, initial_y + 40, initial_x + 20, initial_y + 70, 0, 0, 0);
						myLine(initial_x + 40, initial_y + 40, initial_x + 20, initial_y + 70, 0, 0, 0);
						myLine(initial_x + 60, initial_y, initial_x + 87, initial_y + 20, 0, 0, 0);
						myLine(initial_x + 60, initial_y + 39, initial_x + 87, initial_y + 20, 0, 0, 0);
						initial_x -= 15;
						myRect(initial_x, initial_y, initial_x + 60, initial_y + 40, 0, 0, 255, 0, 0, 255);
						myRect(initial_x + 10, initial_y + 8, initial_x + 70, initial_y + 32, 255, 0, 0, 255, 0, 0);
						myRect(initial_x + 20, initial_y + 14, initial_x + 80, initial_y + 26, 0, 0, 255, 0, 0, 255);
						myLine(initial_x + 20, initial_y, initial_x + 20, initial_y - 30, 0, 255, 0);
						myLine(initial_x + 40, initial_y, initial_x + 20, initial_y - 30, 0, 255, 0);
						myLine(initial_x + 20, initial_y + 40, initial_x + 20, initial_y + 70, 0, 255, 0);
						myLine(initial_x + 40, initial_y + 40, initial_x + 20, initial_y + 70, 0, 255, 0);
						myLine(initial_x + 60, initial_y, initial_x + 87, initial_y + 20, 0, 0, 255);
						myLine(initial_x + 60, initial_y + 39, initial_x + 87, initial_y + 20, 0, 0, 255);
					}
				}
				else if (whichKey == 2) {
					if (initial_y - 5 > 20) {
						myRect(initial_x, initial_y - 30, initial_x + 90, initial_y + 72, 0, 0, 0);
						myRect(initial_x + 10, initial_y + 8, initial_x + 70, initial_y + 32, 0, 0, 0, 0, 0, 0);
						myRect(initial_x + 20, initial_y + 14, initial_x + 80, initial_y + 26, 0, 0, 0, 0, 0, 0);
						myLine(initial_x + 20, initial_y, initial_x + 20, initial_y - 30, 0, 0, 0);
						myLine(initial_x + 40, initial_y, initial_x + 20, initial_y - 30, 0, 0, 0);
						myLine(initial_x + 20, initial_y + 40, initial_x + 20, initial_y + 70, 0, 0, 0);
						myLine(initial_x + 40, initial_y + 40, initial_x + 20, initial_y + 70, 0, 0, 0);
						myLine(initial_x + 60, initial_y, initial_x + 87, initial_y + 20, 0, 0, 0);
						myLine(initial_x + 60, initial_y + 39, initial_x + 87, initial_y + 20, 0, 0, 0);
						initial_y -= 15;
						myRect(initial_x, initial_y, initial_x + 60, initial_y + 40, 0, 0, 255, 0, 0, 255);
						myRect(initial_x + 10, initial_y + 8, initial_x + 70, initial_y + 32, 255, 0, 0, 255, 0, 0);
						myRect(initial_x + 20, initial_y + 14, initial_x + 80, initial_y + 26, 0, 0, 255, 0, 0, 255);
						myLine(initial_x + 20, initial_y, initial_x + 20, initial_y - 30, 0, 255, 0);
						myLine(initial_x + 40, initial_y, initial_x + 20, initial_y - 30, 0, 255, 0);
						myLine(initial_x + 20, initial_y + 40, initial_x + 20, initial_y + 70, 0, 255, 0);
						myLine(initial_x + 40, initial_y + 40, initial_x + 20, initial_y + 70, 0, 255, 0);
						myLine(initial_x + 60, initial_y, initial_x + 87, initial_y + 20, 0, 0, 255);
						myLine(initial_x + 60, initial_y + 39, initial_x + 87, initial_y + 20, 0, 0, 255);
					}
				}
				else if (whichKey == 3) {
					if (initial_x + 10 + 1 < 600) {
						myRect(initial_x, initial_y - 30, initial_x + 90, initial_y + 72, 0, 0, 0);
						myRect(initial_x + 10, initial_y + 8, initial_x + 70, initial_y + 32, 0, 0, 0, 0, 0, 0);
						myRect(initial_x + 20, initial_y + 14, initial_x + 80, initial_y + 26, 0, 0, 0, 0, 0, 0);
						myLine(initial_x + 20, initial_y, initial_x + 20, initial_y - 30, 0, 0, 0);
						myLine(initial_x + 40, initial_y, initial_x + 20, initial_y - 30, 0, 0, 0);
						myLine(initial_x + 20, initial_y + 40, initial_x + 20, initial_y + 70, 0, 0, 0);
						myLine(initial_x + 40, initial_y + 40, initial_x + 20, initial_y + 70, 0, 0, 0);
						myLine(initial_x + 60, initial_y, initial_x + 87, initial_y + 20, 0, 0, 0);
						myLine(initial_x + 60, initial_y + 39, initial_x + 87, initial_y + 20, 0, 0, 0);
						initial_x += 15;
						myRect(initial_x, initial_y, initial_x + 60, initial_y + 40, 0, 0, 255, 0, 0, 255);
						myRect(initial_x + 10, initial_y + 8, initial_x + 70, initial_y + 32, 255, 0, 0, 255, 0, 0);
						myRect(initial_x + 20, initial_y + 14, initial_x + 80, initial_y + 26, 0, 0, 255, 0, 0, 255);
						myLine(initial_x + 20, initial_y, initial_x + 20, initial_y - 30, 0, 255, 0);
						myLine(initial_x + 40, initial_y, initial_x + 20, initial_y - 30, 0, 255, 0);
						myLine(initial_x + 20, initial_y + 40, initial_x + 20, initial_y + 70, 0, 255, 0);
						myLine(initial_x + 40, initial_y + 40, initial_x + 20, initial_y + 70, 0, 255, 0);
						myLine(initial_x + 60, initial_y, initial_x + 87, initial_y + 20, 0, 0, 255);
						myLine(initial_x + 60, initial_y + 39, initial_x + 87, initial_y + 20, 0, 0, 255);
					}
				}
				else if (whichKey == 4) {
					if (initial_y + 10 + 1 < 1060) {
						myRect(initial_x, initial_y - 30, initial_x + 90, initial_y + 72, 0, 0, 0);
						myRect(initial_x + 10, initial_y + 8, initial_x + 70, initial_y + 32, 0, 0, 0, 0, 0, 0);
						myRect(initial_x + 20, initial_y + 14, initial_x + 80, initial_y + 26, 0, 0, 0, 0, 0, 0);
						myLine(initial_x + 20, initial_y, initial_x + 20, initial_y - 30, 0, 0, 0);
						myLine(initial_x + 40, initial_y, initial_x + 20, initial_y - 30, 0, 0, 0);
						myLine(initial_x + 20, initial_y + 40, initial_x + 20, initial_y + 70, 0, 0, 0);
						myLine(initial_x + 40, initial_y + 40, initial_x + 20, initial_y + 70, 0, 0, 0);
						myLine(initial_x + 60, initial_y, initial_x + 87, initial_y + 20, 0, 0, 0);
						myLine(initial_x + 60, initial_y + 39, initial_x + 87, initial_y + 20, 0, 0, 0);
						initial_y += 15;
						myRect(initial_x, initial_y, initial_x + 60, initial_y + 40, 0, 0, 255, 0, 0, 255);
						myRect(initial_x + 10, initial_y + 8, initial_x + 70, initial_y + 32, 255, 0, 0, 255, 0, 0);
						myRect(initial_x + 20, initial_y + 14, initial_x + 80, initial_y + 26, 0, 0, 255, 0, 0, 255);
						myLine(initial_x + 20, initial_y, initial_x + 20, initial_y - 30, 0, 255, 0);
						myLine(initial_x + 40, initial_y, initial_x + 20, initial_y - 30, 0, 255, 0);
						myLine(initial_x + 20, initial_y + 40, initial_x + 20, initial_y + 70, 0, 255, 0);
						myLine(initial_x + 40, initial_y + 40, initial_x + 20, initial_y + 70, 0, 255, 0);
						myLine(initial_x + 60, initial_y, initial_x + 87, initial_y + 20, 0, 0, 255);
						myLine(initial_x + 60, initial_y + 39, initial_x + 87, initial_y + 20, 0, 0, 255);
					}
				}
				//launch bullets
				else if (keyPressed && whichKey == 10) {
					for (int i = 0; i < max_bullets; i++) {
						if (bullet_x[i] == -1 && bullet_y[i] == -1) {
							bullet_x[i] = initial_x + 15;
							bullet_y[i] = initial_y + 15;
							break;  // Only add one bullet per key press
						}
					}
				}

			}
			//code to remove aliens 
			for (int i = 0; i < 10; i++) {
				for (int j = 0; j < 5; j++) {
					if (alien[i][j] == 0) {
						continue;
					}
					for (int b = 0; b < max_bullets; b++) {
						if (bullet_x[b] != -1 && bullet_y[b] != -1 &&
							bullet_y[b] >= ialy + i * 60 && bullet_y[b] <= ialy + i * 60 + 50 &&
							bullet_x[b] >= ialx + j * 60 && bullet_x[b] <= ialx + j * 60 + 50) {

							alien[i][j] = 0;
							score += 10;
							bullet_x[b] = -1;
							bullet_y[b] = -1;
							break;
						}
					}
				}
			}


			if (ialx > 150) {
				if (difficulty == 1) {
					ialx -= 0.45;
				}
				if (difficulty == 2) {
					ialx -= 0.65;
				}
				if (difficulty == 3) {
					ialx -= 0.75;
				}
				if (difficulty == 4) {
					ialx -= 1;
				}
			}
			if (!moving_up && ialy < 400) {
				ialy += oscillation_rate;
			}
			else if (ialy >= 150) {
				moving_up = true;
			}

			if (moving_up && ialy > 30) {
				ialy -= oscillation_rate;
			}
			else if (ialy <= 30) {
				moving_up = false;
			}
			// Print aliens

			for (int i = 0; i < 10; i++) {
				for (int j = 0; j < 5; j++) {
					if (alien[i][j] == 1) {
						myEllipse(ialx + j * 60, ialy + i * 60, ialx + j * 60 + 40, ialy + i * 60 + 40, 255, 0, 0, 255, 0, 0);
						myEllipse(ialx + j * 60 + 7, ialy + i * 60 + 7, ialx + j * 60 + 20, ialy + i * 60 + 20, 0, 255, 0, 0, 255, 0);
						myEllipse(ialx + j * 60 + 21, ialy + i * 60 + 7, ialx + j * 60 + 34, ialy + i * 60 + 20, 0, 255, 0, 0, 255, 0);
						myLine(ialx + j * 60, ialy + i * 60, ialx + j * 60 + 40, ialy + i * 60 + 40, 255, 0, 0);
						myLine(ialx + j * 60 + 40, ialy + i * 60, ialx + j * 60, ialy + i * 60 + 40, 255, 0, 0);
						myLine(ialx + j * 60 + 13, ialy + i * 60 + 27, ialx + j * 60 + 27, ialy + i * 60 + 27, 0, 255, 0);
					}
				}
			}

			myRect(57, 10, 280, 60, 0, 123, 97);
			drawText(20, 60, 10, 255, 255, 255, "SCORE 0", true, score);



			//game over logic

			for (int i = 0; i < 10; i++) {
				for (int j = 0; j < 5; j++) {
					if (alien[i][j] == 1 &&
						(ialx + j * 40 < initial_x + 60 && ialx + j * 40 + 30 > initial_x) &&
						(ialy + i * 40 < initial_y + 40 && ialy + i * 40 + 30 > initial_y)) {
						game_over = true;
						break;
					}
				}
				if (game_over) {
					break;
				}
			}

			// Check if the alien grid is completely destroyed
			bool allAliensDestroyed = true;
			for (int i = 0; i < 10; i++) {
				for (int j = 0; j < 5; j++) {
					if (alien[i][j] == 1) {
						allAliensDestroyed = false;
						break;
					}
				}
				if (!allAliensDestroyed) {
					break;
				}
			}
			if (ialx <= 150 || allAliensDestroyed) {
				game_over = true;
			}
			//writesavestate(ialx, ialy, score, lives, difficulty, alien);

			// Game over screen and exit
			if (game_over) {
				saveHighScore(score);  // Save high score when game ends
				myRect(0, 0, 1920, 1080, 0, 0, 0);
				drawText(50, 650, 250, 0, 255, 255, "GAME OVER!");
				if (allAliensDestroyed) {
					drawText(50, 650, 450, 0, 255, 255, "YOU WIN");
				}
				drawText(20, 650, 600, 255, 0, 255, ("Your score " + to_string(score)).c_str());
				drawText(20, 650, 700, 255, 0, 255, "Press enter to return to menu.");
				cin.ignore();
				cin.get();
				break;
			}


		}

	}

}