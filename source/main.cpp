#include <stdio.h>
#include <string>
#include <3ds.h>
#include <citro2d.h>

#include <sprites.hpp>

int main(int argc, char* argv[])
{
	//init libs
	gfxInitDefault();
	romfsInit(); // loads the file system
	C3D_Init(C3D_DEFAULT_CMDBUF_SIZE);
	C2D_Init(C2D_DEFAULT_MAX_OBJECTS);
	C2D_Prepare();

	//create screens
	C3D_RenderTarget* top = C2D_CreateScreenTarget(GFX_TOP, GFX_LEFT);
	C3D_RenderTarget* bottom = C2D_CreateScreenTarget(GFX_BOTTOM,GFX_LEFT);

	//create colours
	u32 clrWhite = C2D_Color32(0, 0, 0, 0);

	//load sprites
	initSpriteSheets();
	initSprites();

	// Main loop
	while (aptMainLoop())
	{
		gspWaitForVBlank();

		//event handling
		hidScanInput(); //scan all inputs
		checkInputs(); //check individual buttons

		//game logic



		//draw graphics

		//begin frame
		C3D_FrameBegin(C3D_FRAME_SYNCDRAW);
		//top screen
		C2D_TargetClear(top, clrWhite);
		C2D_SceneBegin(top);
		
		//draw sprites on top screen


		


		//bottom screen
		C2D_TargetClear(bottom, clrWhite);
		C2D_SceneBegin(bottom);

		//draw sprites on bottom screen

		//stop rendering 
		C3D_FrameEnd(0);
	}

	// Deinit libs
	romfsExit();
	C2D_Fini();
	C3D_Fini();
	gfxExit();
	return 0;
}

