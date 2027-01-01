#include <windows.h> // Gives C++ access to Windows hardware
#include <cmath>     // Needed for circular mouse math

// Helper function to press and release a keyboard key
void pressKey(WORD key) {
    keybd_event(key, 0, 0, 0);               // Press key down
    Sleep(50);                               // Hold briefly
    keybd_event(key, 0, KEYEVENTF_KEYUP, 0); // Release key
}

int main() {
    // 1.HARDWARE CONTROL: MOTHERBOARD SPEAKER 
    // Beep(frequency_in_Hz, duration_in_ms)
    Beep(523, 200); // C5 note
    Beep(659, 200); // E5 note
    Beep(784, 200); // G5 note 
    Beep(1046, 800); // High C6 note 

    // 2. HARDWARE CONTROL: MOUSE CURSOR
    // Moves my mouse in a smooth circle on the screen
    int centerX = 600, centerY = 400, radius = 150;
    for (double angle = 0; angle < 6.28 * 2; angle += 0.1) { // 2 full loops
        int x = centerX + radius * cos(angle);
        int y = centerY + radius * sin(angle); 
        SetCursorPos(x, y); // Physically moves the cursor
        Sleep(15);          // Controls speed
    }

    // 3. HARDWARE CONTROL: KEYBOARD & APPS
    system("start notepad.exe"); // Launches Notepad

    Sleep(1000);
                      // Waits 1 second for Notepad to open
    // Types "HELLO HOW ARE YOU with extra one line space for "YOU" " automatically
    pressKey('H');
    pressKey('A');
    pressKey('P');
    pressKey('P');
    pressKey('Y');
    pressKey(VK_SPACE);
    pressKey('N');
    pressKey('E');
    pressKey('W');
    pressKey(VK_SPACE);
    pressKey('Y');
    pressKey('E');
    pressKey('A');
    pressKey('R');
    pressKey(VK_RETURN); // Presses Enter to go to the next line
    pressKey('A');
    pressKey('L');
    pressKey('L');
    pressKey(VK_SPACE);
    return 0;
}
