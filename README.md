# 🐍 Snake 2D

Classic Snake, written in C++ with [raylib](https://www.raylib.com/).
My second game, built to learn grids, lists and game logic.

## ✨ Features

- 🟩 Grid-based map
- 🐍 A snake that grows as it eats
- 🟡 Food that respawns at random spots
- 💀 Game over when you hit a wall or yourself
- 🔁 Instant restart

## 🎮 Controls

| Key | Action |
|-----|--------|
| `W` `A` `S` `D` | Steer |
| `R` | Restart after dying |
| `Esc` | Quit |

## 🚀 Run it

On Arch Linux:

```bash
sudo pacman -S --needed base-devel raylib git
git clone https://github.com/ehsansaeed88s/Snake-2D.git
cd Snake-2D
g++ main.cpp -o snake -lraylib && ./snake
```

## 🧠 What I learned

- Moving on a grid with a frame timer
- Using `std::vector` to grow a body
- Collision checks and game state

## 🛠️ Ideas for later

- [ ] Score counter
- [ ] Stop food spawning on the snake
- [ ] Speed up as the snake grows
