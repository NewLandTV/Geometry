#include <stdio.h>
#include <Windows.h>

// Enums
typedef enum _ShapeType
{
	EquilateralTriangle,
	RightTriangle,
	Square,
	RegularPentagon
} ShapeType;

// FUnctions
void Init();

void DrawShape(unsigned int x, unsigned int y, unsigned int size, ShapeType type);

int main(void)
{
	Init();
	DrawShape(50, 40, 60, EquilateralTriangle);
	DrawShape(400, 40, 120, RightTriangle);
	DrawShape(180, 40, 60, Square);
	DrawShape(70, 300, 70, RegularPentagon);
	_getch();
	
	return 0;
}

void Init()
{
	// Full screen
	SendMessage(GetConsoleWindow(), WM_SYSKEYDOWN, VK_RETURN, 0x20000000);
	
	// Setup console
	system("title Shapes");
	
	// Hide cursor
	CONSOLE_CURSOR_INFO consoleCursorInfo;
	
	consoleCursorInfo.bVisible = 0;
	consoleCursorInfo.dwSize = 1;
	
	SetConsoleCursorInfo(GetStdHandle(STD_OUTPUT_HANDLE), &consoleCursorInfo);
}

void DrawShape(unsigned int x, unsigned int y, unsigned int size, ShapeType type)
{
	Sleep(50);
	
	HWND console = GetConsoleWindow();
	HDC hdc = GetDC(console);
	
	HPEN pen = CreatePen(PS_SOLID, 1, RGB(255, 255, 255));
	HPEN oldPen = (HPEN)SelectObject(hdc, pen);
	
	switch (type)
	{
		case EquilateralTriangle:
			MoveToEx(hdc, x, y + size, NULL);
			LineTo(hdc, x + (size >> 1), y);
			MoveToEx(hdc, x + (size >> 1), y, NULL);
			LineTo(hdc, x + size, y + size);
			MoveToEx(hdc, x + size, y + size, NULL);
			LineTo(hdc, x, y + size);
			
			break;
		case RightTriangle:
			MoveToEx(hdc, x, y, NULL);
			LineTo(hdc, x + size, y + size);
			MoveToEx(hdc, x + size, y + size, NULL);
			LineTo(hdc, x, y + size);
			MoveToEx(hdc, x, y + size, NULL);
			LineTo(hdc, x, y);
			
			break;
		case Square:
			MoveToEx(hdc, x, y, NULL);
			LineTo(hdc, x + size, y);
			MoveToEx(hdc, x + size, y, NULL);
			LineTo(hdc, x + size, y + size);
			MoveToEx(hdc, x + size, y + size, NULL);
			LineTo(hdc, x, y + size);
			MoveToEx(hdc, x, y + size, NULL);
			LineTo(hdc, x, y);
			
			//Rectangle(hdc, x, y, x + size, y + size);
			
			break;
		case RegularPentagon:
			MoveToEx(hdc, x + (size >> 2), y, NULL);
			LineTo(hdc, x + size - (size >> 2), y);
			MoveToEx(hdc, x + size - (size >> 2), y, NULL);
			LineTo(hdc, x + size, y + size - (size >> 1));
			MoveToEx(hdc, x + size, y + size - (size >> 1), NULL);
			LineTo(hdc, x + (size >> 1), y + size - (size >> 4));
			MoveToEx(hdc, x + (size >> 1), y + size - (size >> 4), NULL);
			LineTo(hdc, x, y + size - (size >> 1));
			MoveToEx(hdc, x, y + size - (size >> 1), NULL);
			LineTo(hdc, x + (size >> 2), y);
			
			break;
	}
	
	SelectObject(hdc, oldPen);
	DeleteObject(pen);
	ReleaseDC(console, hdc);
}
