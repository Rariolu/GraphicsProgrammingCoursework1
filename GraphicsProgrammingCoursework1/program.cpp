#include "Game.h"
#include "FlakeIcon.c"

using namespace GraphicsProgramming;

int main(int argc, char* argv[])
{
	std::cout << "Graphics Programming Coursework 1" << std::endl;
	return Game::Instance()->CreateWindow(windowTitle, windowWidth, windowHeight, flakeIcon);
}