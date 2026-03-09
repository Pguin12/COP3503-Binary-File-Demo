# COP3503 Binary and Makefile Demo

## Setting up Make in CLion
### Proper Makefile Setup
> **Note:** As far as I know, only Windows doesn't have built-in compatibility with Make.

To setup on CLion:
1. Go to **Settings**.
2. Head to **Build, Execution, Deployment**.
3. Expand the list; you should see **Build Tools**. Expand that as well.
4. Click on **Make**.
5. In the "Path to Make executable," head to your `mingw64` folder.
6. Select `mingw64/bin/mingw32-make.exe`.
7. Hit **Apply**, then **OK**.


### Running a Makefile in your project
1. In your project, go to the configurations tab (next to the play button at the top).
2. Hit "Edit/New Configuration".
3. Hit the + sign (top left) to add a new configuration and select Makefile Target.
4. Ensure the Makefile path links directly to the Makefile in the project.
5. Hit Apply, then OK.
6. To test, hit the play button or run `make` in the terminal.
7. It should work if your file compiles (or shows compilation errors).
    * If CLion throws an error, Google it to see if there's an alternative (I don't know everything `:( `).

## To Use:
1. Fill in the blanks in the `fstreamdemo.cpp` file.
2. If you haven't already, set up the Makefile for your project in the instructions above
3. If it fully compiles, you should see the executable show up
4. Go into the CLion terminal and run ./exec (whichever target you chose)
5. There are 5 existing .bin files to confirm the .bin -> .txt conversion
    * Feel free to add your own files and play around with it!