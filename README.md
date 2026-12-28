# Evade

Simple TUI game made in C using ncurses made out of boredom one random morning.<br>
Decided to port this over to phantom (hackclub YSWS) so i can have more fun and more motivation to do this, why do i need motivation you might ask, well im not a game dev so for me this isn't that much fun to make but until now its being **fun**

## Features

- **tick based timer**: well it has its own timer in a header file
- **super lightweight**: it is super lightweight, as it is literally a **'@'** dodging randomly generated **'#'** descending the screen
- **death screen**: yea it is literally what you would expect from a death screen
- **points system with multiplier**: counts points add 0.25x to multiplier every 20 sec, receive 2 points every second you survive
- **best score tracking**: keeps the highest score across runs in the same session
- **reset during gameplay**: press r to reset the board, points and multiplier, the try counter goes up
- **maybe in the future**: lives, better ascii, i can't do much im in internship.

## Controls

- **wasd**: move the '@'
- **r**: reset
- **q**: quit

## Notice

This one is small. The big ahh commit, i **think** the **2nd one**, has a commit message that was outsourced to an LLM (the commit message was outsourced not the code, the code is all mine), and it contains work done before the existence of this GH repo.

Big stuff, **Code might not compile, or game might have bugs at current state, as some commits + push might come with uncompleted code, or bugs that i didn't have time to fix or check**

## Dependencies

- **ncurses**: for TUI, i dont use raw ascii
- **Linux/BSD/macOS**: for posix api
- **gcc**: 4.x (needs -std=c99) or newer, verify your version with gcc --version

## Limitations

- for now linux, bsd and macos only, windows support might come in the future (but idk working with _WIN32 is hell compared to posix)
- **NOT TESTED ON BSD AND macOS**: this **was not** tested on both macOS and BSD, but there is no reason it shouldn't work
- **macOS**: needs to be 10.12 or newer
- **BSD**: should work in FreeBSD and OpenBSD, NetBSD is the one im most doubtful abt, it uses its own curses and ncurses.h only appears if you install it through pkgsrc

## How to run

```bash
git clone https://github.com/otzpt/evade
```

then you compile it (**WARNING**: **needs gcc 5 (works on gcc 4.x but needs -std=c99) or newer verify your version with gcc --version**)

```bash
cd evade && gcc -std=c99 -Wall -Wextra main.c timer.c -O2 -o evade -lncurses
```

and now finally you run it

```bash
./evade
```

**THIS TUTORIAL IS POSIX ONLY AND YOU NEED GCC 4.x(bare minimum using -std=c99) OR NEWER INSTALLED AND C99+ (SHOULD DEFAULT WITH GCC 5 AND NEWER)**
