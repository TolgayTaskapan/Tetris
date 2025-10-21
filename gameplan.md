# Tetris Game with Raylib - Learning Path

Excellent choice! Raylib is perfect for beginners. Here's your complete learning breakdown:

## **Phase 0: Raylib Setup**

### Assignment 0: Hello Raylib
**Raylib Concepts**: Window creation, game loop, basic drawing
- Install raylib and set up your project
- Create a window (800×600 recommended)
- Learn the basic game loop structure:
  - `InitWindow()`
  - `while (!WindowShouldClose())`
  - `BeginDrawing()` / `EndDrawing()`
  - `CloseWindow()`
- Draw a simple rectangle and change its color
- Learn `DrawText()` to display messages

---

## **Phase 1: Drawing the Game**

### Assignment 1: The Game Grid
**Concepts**: 2D vectors, coordinate systems, drawing shapes
**Raylib**: `DrawRectangle()`, `DrawRectangleLines()`
- Create a 2D array/vector for the board (20×10)
- Define cell size (e.g., 30 pixels)
- Calculate board position on screen (offset from edge)
- Draw the empty grid with borders
- Use different colors for grid lines and background

### Assignment 2: Drawing Tetrominoes
**Concepts**: Shape representation, nested loops
**Raylib**: Color constants (`RED`, `BLUE`, etc.), `DrawRectangleRec()`
- Create a structure for tetromino shapes (4×4 grid)
- Define all 7 pieces with their colors
- Write function to draw a piece at grid coordinates
- Convert grid coordinates to pixel coordinates
- Add spacing/borders between blocks

### Assignment 3: Visual Polish for Board
**Raylib**: `DrawRectangleGradient()`, custom colors
- Draw a background for the game area
- Add a border around the play field
- Create a nice background color
- Add UI areas for score, next piece, etc.

---

## **Phase 2: Game Logic Foundation**

### Assignment 4: Piece Positioning System
**Concepts**: Coordinate transformation, struct/class design
- Store current piece: type, rotation, x, y position
- Implement function to draw piece on board
- Translate grid position to screen pixels
- Handle piece spawning at top-center

### Assignment 5: Input and Movement
**Raylib**: `IsKeyPressed()`, `IsKeyDown()`, `GetFrameTime()`
**Concepts**: Input handling, timing
- Detect LEFT/RIGHT arrow keys for movement
- Move piece horizontally
- Implement DOWN key for soft drop
- Learn difference between `IsKeyPressed()` vs `IsKeyDown()`

### Assignment 6: Auto-Drop Gravity
**Raylib**: `GetTime()` or frame counting
**Concepts**: Delta time, game timing
- Implement automatic downward movement
- Use a timer/counter to control fall speed
- Make piece drop one row every X seconds
- Allow speed increase for difficulty

---

## **Phase 3: Collision & Rules**

### Assignment 7: Collision Detection
**Concepts**: Boundary checking, overlap detection
- Check if piece is within board bounds
- Check if piece overlaps with locked blocks
- Create a validation function that returns true/false
- Test before allowing any movement

### Assignment 8: Piece Locking
**Concepts**: State transfer, piece spawning
- When piece can't move down, lock it to board
- Copy piece blocks to main board array
- Generate new random piece
- Detect game over (new piece can't spawn)

### Assignment 9: Rotation
**Concepts**: Matrix transformation, validation
- Implement 90-degree clockwise rotation
- Rotate the 4×4 grid pattern
- Validate rotation (check collisions after rotating)
- Prevent rotation if it causes collision

---

## **Phase 4: Line Clearing**

### Assignment 10: Detecting Full Lines
**Concepts**: Row scanning, array operations
- Check each row for complete fill
- Store which rows need clearing
- Visual feedback before clearing (optional: flash the line)

### Assignment 11: Clearing Lines
**Concepts**: Array manipulation, shifting
- Remove filled rows
- Shift rows above downward
- Handle multiple simultaneous clears
- Update the display smoothly

### Assignment 12: Scoring System
**Raylib**: `DrawText()`, `TextFormat()`
**Concepts**: String formatting, game metrics
- Implement score calculation
- Display current score on screen
- Track lines cleared
- Show current level

---

## **Phase 5: Enhanced Visuals**

### Assignment 13: Color and Style
**Raylib**: Color manipulation, textures (optional)
- Assign unique colors to each tetromino
- Add subtle gradients or borders to blocks
- Create color scheme for UI elements
- Experiment with `Fade()` for transparency

### Assignment 14: Next Piece Preview
**Raylib**: Drawing in different screen areas
- Display the next piece in a preview box
- Create a smaller drawing function
- Position preview box nicely on screen
- Generate random queue of pieces

### Assignment 15: Smooth Animations
**Raylib**: `GetFrameTime()`, interpolation
**Concepts**: Tweening, animation basics
- Animate line clears (fade out or slide)
- Add piece lock-down animation
- Consider particle effects with `DrawCircle()`
- Screen shake on tetris clears (optional)

---

## **Phase 6: Game States**

### Assignment 16: Menu System
**Raylib**: Mouse input with `GetMousePosition()`, `IsMouseButtonPressed()`
**Concepts**: State machines, UI
- Create title screen
- Add "Start", "High Scores", "Quit" buttons
- Detect button clicks
- Transition to game state

### Assignment 17: Pause and Game Over
**Concepts**: State management, overlays
- Implement pause functionality (P key or ESC)
- Dim the game when paused
- Create game over screen
- Add restart functionality

---

## **Phase 7: Audio & Polish**

### Assignment 18: Sound Effects
**Raylib**: `LoadSound()`, `PlaySound()`, `InitAudioDevice()`
- Add sound for piece rotation
- Sound for piece locking
- Sound for line clears (different for 1-4 lines)
- Menu navigation sounds

### Assignment 19: Background Music
**Raylib**: `LoadMusicStream()`, `PlayMusicStream()`, `UpdateMusicStream()`
- Add background music loop
- Control volume
- Pause music when game paused
- Remember to update music in game loop!

---

## **Phase 8: Advanced Features**

### Assignment 20: Ghost Piece
**Raylib**: Semi-transparent drawing
**Concepts**: Lookahead calculation
- Calculate where piece will land
- Draw transparent version at landing position
- Use `Fade(color, alpha)` for transparency

### Assignment 21: Hold Piece
**Concepts**: Piece swapping, state management
- Allow player to hold current piece
- Store held piece
- Draw held piece preview
- Limit to one hold per piece drop

### Assignment 22: Persistent Data
**Concepts**: File I/O
- Save high scores to text file
- Load on startup
- Display top scores
- Save settings (volume, key bindings)

---

## **Getting Started Tips**

### Raylib-Specific Learning Order:
1. Basic window and drawing (rectangles, colors)
2. Game loop and timing
3. Input handling (keyboard)
4. Text rendering
5. Audio (later)
6. Mouse input (for menus)

### Recommended Constants to Define Early:
- `CELL_SIZE` (e.g., 30)
- `BOARD_WIDTH` (10)
- `BOARD_HEIGHT` (20)
- Screen offsets for centering the board
- Fall speed/timing values

### Debug Tips:
- Use `DrawText()` to display variable values
- Draw collision boxes to verify positions
- Add FPS counter: `DrawFPS()`
- Use different colors to distinguish states

---

## **Useful Raylib Resources**

- Official Documentation: https://www.raylib.com/
- Cheatsheet: https://www.raylib.com/cheatsheet/cheatsheet.html
- Examples: https://www.raylib.com/examples.html
- Discord Community: Active and helpful!

---

## **Progress Tracking**

Mark your progress as you complete each assignment:

**Phase 0:**
- [ ] Assignment 0: Hello Raylib

**Phase 1: Drawing the Game**
- [ ] Assignment 1: The Game Grid
- [ ] Assignment 2: Drawing Tetrominoes
- [ ] Assignment 3: Visual Polish for Board

**Phase 2: Game Logic Foundation**
- [ ] Assignment 4: Piece Positioning System
- [ ] Assignment 5: Input and Movement
- [ ] Assignment 6: Auto-Drop Gravity

**Phase 3: Collision & Rules**
- [ ] Assignment 7: Collision Detection
- [ ] Assignment 8: Piece Locking
- [ ] Assignment 9: Rotation

**Phase 4: Line Clearing**
- [ ] Assignment 10: Detecting Full Lines
- [ ] Assignment 11: Clearing Lines
- [ ] Assignment 12: Scoring System

**Phase 5: Enhanced Visuals**
- [ ] Assignment 13: Color and Style
- [ ] Assignment 14: Next Piece Preview
- [ ] Assignment 15: Smooth Animations

**Phase 6: Game States**
- [ ] Assignment 16: Menu System
- [ ] Assignment 17: Pause and Game Over

**Phase 7: Audio & Polish**
- [ ] Assignment 18: Sound Effects
- [ ] Assignment 19: Background Music

**Phase 8: Advanced Features**
- [ ] Assignment 20: Ghost Piece
- [ ] Assignment 21: Hold Piece
- [ ] Assignment 22: Persistent Data

---

Good luck with your Tetris project! Take your time with each assignment and don't hesitate to research and experiment.