<div align="center">
	<img src="images/icon.webp" width="45%">
	<h1>A stupidly simple game about catching apples</h1>
</div>

**Stupid Apples** is a stupidly simple game where you catch falling apples and get points in return. Made with [Butano](https://github.com/GValiente/butano) for the GBA.

## Features
- Catch apples and get points.
- Apple fall speed increases over time.
- Save hiscores in SRAM.
- Choose between three different choosable backgrounds.

## How to play
As mentioned beforehand, this game is made for the GBA, so you'll need an emulator or a flashcard if you wish to play it on real hardware. I don't have a flashcard or similar to try it on real hardware, so if you have access to a flashcard, let me know if you encounter any problems when playing on real hardware.

If you choose to play on an emulator, I would recommend using [mGBA](https://mgba.io/), due to it being the emulator that I have used while developing the game, so you probably won't experience as many bugs.

So if you wish to try the game, download a release or compile the latest version and execute it through your preferred means.

## How to compile
1. **Install necesary dependencies:** This project is made using Butano, so if you don't have it installed already, install it following the guide [here](https://gvaliente.github.io/butano/getting_started.html).
2. **Clone the repo & edit the makefile:** After cloning the repo, you may need to edit the value of the variable **LIBBUTANO** in the makefile so it matches the directory where you have Butano installed.
3. **Build the project:** Open a Terminal window on the project's directory and type in `make -j cpu_cores`, replacing `cpu_cores` with the number of cores your computer has. If everything has gone well, you should have a ROM file named `stupid_apples.gba` on the project's folder ready to be played.

<div align="center">
	<h2>Gallery</h2>
	<img src="images/screenshot_1.png" width="90%">
	<img src="images/screenshot_2.png" width="90%">
	<img src="images/screenshot_3.png" width="90%">
	<img src="images/screenshot_4.png" width="90%">
</div>

## Credits
Sound effects sourced from [8-bit / 16-bit Sound Effects (x25) Pack](https://jdwasabi.itch.io/8-bit-16-bit-sound-effects-pack) by [JDWasabi](https://jdwasabi.itch.io/) and from [Arcade Sound Effects Pack](https://ci.itch.io/arcade-sound-effects-pack) by [Chequered Ink](https://ci.itch.io/).