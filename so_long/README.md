# *This project has been created as part of the 42 curriculum by mel-ward*

## Description

**So Long** is a 2D grid-based game developed as an introduction to graphical programming using the MiniLibX library at 42 School. The project focuses on window management, event handling, textures, sprites, and basic game mechanics.

In this game, the player controls a character who must collect all items on the map and then reach the exit to win. The game features a top-down 2D perspective where the player navigates through a map enclosed by walls.

### Core Gameplay
- Collect all `C` items scattered throughout the map
- Navigate to the exit (`E`) after collecting all items
- Avoid walking into walls (`1`)
- Track movement count (displayed in the shell)
- Simple keyboard controls: **W/A/S/D**

## Instructions

### Prerequisites
- C compiler (cc)
- Make
- MiniLibX library (available on 42 school machines)

### Compilation
Clone the repository and compile the project:

```bash
cd so_long
make        # Compiles mandatory part
make bonus  # Compiles with bonus features
```

Makefile rules:
- `all` / `$(NAME)` - Compiles the mandatory program
- `bonus` - Compiles the bonus program
- `clean` - Removes object files
- `fclean` - Removes object files and executables
- `re` - Recompiles from scratch

### Usage
Run the program with a valid `.ber` map file:

```bash
# Mandatory version
./so_long maps/map.ber

# Bonus version (if implemented)
./so_long_bonus maps/map.ber
```

### Map Format
Maps use `.ber` files with the following characters:
- `0` - Empty space (walkable)
- `1` - Wall (not walkable)
- `C` - Collectible item
- `E` - Exit
- `P` - Player starting position

#### Map Requirements
- Must be rectangular
- Must be enclosed by walls
- Exactly one `P` (start)
- Exactly one `E` (exit)
- At least one `C` (collectible)
- Valid path to collect all items and reach exit
- Invalid maps trigger: `Error` + descriptive message

Example map (`maps/map.ber`):
```
1111111111111
10010000000C1
1000011111001
1P0011E000001
1111111111111
```

### Controls
- **W** - Move up
- **A** - Move left
- **S** - Move down
- **D** - Move right
- **ESC** - Quit game
- Window close button - Quit cleanly

## Project Structure

```
so_long/
├── Makefile
├── mandatory/
│   ├── so_long.h
│   ├── so_long.c           # Main game loop and initialization
│   ├── so_long_utils.c      # Utility functions
│   ├── check_map.c          # Map validation
│   ├── check_path.c         # Path validation (flood fill)
│   ├── draw_it.c            # Rendering logic
│   └── draw_it_utils.c      # Drawing utilities
├── bonus/
│   ├── so_long_bonus.h
│   ├── so_long_bonus.c
│   ├── so_long_utils_bonus.c
│   ├── check_map_bonus.c
│   ├── check_path_bonus.c
│   ├── draw_it_bonus.c
│   ├── draw_it_utils_bonus.c
│   └── put_str_bonus.c      # Screen text rendering (bonus feature)
├── ft_printf/               # Custom printf implementation
│   ├── ft_printf.c
│   ├── ft_printf.h
│   ├── ft_putstr_fd.c
│   ├── ft_strlen.c
│   └── ft_toupper.c
├── get_next_line/           # GNL for map reading
│   ├── get_next_line.c
│   ├── get_next_line.h
│   └── get_next_line_utils.c
├── maps/                    # Map files
│   ├── map.ber
│   ├── test1.ber
│   └── lady.ber
└── textures/                # XPM sprite files
    ├── 1.xpm                # Wall
    ├── 0.xpm                # Floor/background
    ├── background.xpm
    ├── up.xpm / down.xpm    # Player animations
    ├── left.xpm / right.xpm
    ├── c.xpm / g.xpm        # Collectibles
    ├── exit-close.xpm       # Exit (closed)
    ├── exit-open.xpm        # Exit (open after collection)
    └── textures.xpm
```

### Key Components

#### Map Validation
- **GNL** reads map line by line from `.ber` files
- Comprehensive validation: shape, walls, required elements
- **Flood fill algorithm** verifies collectibles and exit are reachable

#### Graphics
- MiniLibX manages window and image rendering
- XPM sprites loaded for each game element
- Real-time rendering updates on player movement

#### Game Logic
- Movement counter increments and displays in shell
- Win condition: all collectibles + exit reached
- Error handling with clean exits and memory freeing

## Resources

### Documentation
- [MiniLibX Documentation](https://harm-smits.github.io/42docs/libs/minilibx)
- [42 Network MiniLibX Tutorial](https://gontjarow.github.io/MiniLibX/)
- [Flood Fill Algorithm](https://en.wikipedia.org/wiki/Flood_fill)
- [XPM Format](https://en.wikipedia.org/wiki/X_PixMap)

## Bonus Features
The bonus version (`make bonus`) includes:
- **Enemy patrols** (if implemented)
- **Sprite animations** for player movement
- **On-screen movement counter** (instead of shell)
