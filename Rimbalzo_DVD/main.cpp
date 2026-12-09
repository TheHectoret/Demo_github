#define IMM2D_SCALE 1
#define IMM2D_HEIGHT 600
#define IMM2D_WIDTH 1000
#define IMM2D_IMPLEMENTATION

#include "Immediate2D.h"

void run() {
	Color colCerchio1, colCerchio2;
	int x = 50, y = 50, raggio = 50;
	bool hasXCollided = false;
	bool hasYCollided = false;
	bool isFirstTime = true;
	colCerchio1 = MakeColor(RandomInt(0, 256), RandomInt(0, 256), RandomInt(0, 256));
	colCerchio2 = MakeColor(RandomInt(0, 256), RandomInt(0, 256), RandomInt(0, 256));
	while (true) {
		Clear(Black);
		DrawString(IMM2D_WIDTH / 2, IMM2D_HEIGHT / 2, "Rimbalzo DVD", "Arial", 70, (MakeColor(RandomInt(0, 256), RandomInt(0, 256), RandomInt(0, 256))), true);
		DrawCircle(x, y, raggio, colCerchio1, colCerchio2);
		Wait(16);

		if (x == IMM2D_WIDTH - raggio || x == raggio && isFirstTime == false){
			isFirstTime = false;
			colCerchio1 = MakeColor(RandomInt(0, 256), RandomInt(0, 256), RandomInt(0, 256));
			colCerchio2 = MakeColor(RandomInt(0, 256), RandomInt(0, 256), RandomInt(0, 256));
			if (hasXCollided == true) {
				hasXCollided = false;
			}
			else {
				hasXCollided = true;
			}
		}
		if (y == IMM2D_HEIGHT - raggio || y == raggio && isFirstTime == false) {
			isFirstTime = false;
			colCerchio1 = MakeColor(RandomInt(0, 256), RandomInt(0, 256), RandomInt(0, 256));
			colCerchio2 = MakeColor(RandomInt(0, 256), RandomInt(0, 256), RandomInt(0, 256));
			if (hasYCollided == true) {
				hasYCollided = false;
			}
			else {
				hasYCollided = true;
			}
		}

		if (hasXCollided == false) {
			x++;
		}
		else {
			x--;
		}
		if (hasYCollided == false) {
			y++;
		}
		else {
			y--;
		}

	}
}