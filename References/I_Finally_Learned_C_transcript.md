# I Finally Learned C🗿

**Source:** https://www.youtube.com/watch?v=PIaq_7mpCko&list=TLPQMTIxMjIwMjbzK4bUDngxNw&index=6

## Transcript

### Choosing C for the challenge

[0:00] I have been programming for about 4 months now. I started [music] with Python, learned the basics and built a few projects with it. And honestly,

[0:08] [music] I think I'm ready to become a CEO. But before that, I thought I'll learn another programming language, you [music] know, just in case. So this

[0:16] time, I decided to give C a try. But why C? Well, C is one of those legendary programming [music] languages that strikes a really interesting balance. It

[0:25] gives you low-level control over things like [music] memory and pointers while still providing familiar programming constructs like functions, loops, [music] and conditional statements.

[0:33] According to experts, by the way, in other words, it lets you get [music] closer to how computers actually work without having to write everything in

[0:41] assembly language. And that's exactly why I chose [music] C. But there's a catch. I am not going to learn C by writing some basic programs. I've

### The game development plan

[0:49] decided to give myself a challenge. I have to build a complete game using raw C. And when I say raw C, I mean raw C.

[0:57] No external game [music] libraries, no game engines, nothing that does the heavy lifting for me. I will have to figure out everything myself [music]

[1:05] from handling input and rendering the game to managing memory and implementing the game logic. Sounds challenging, right? Well, that's exactly the point. I

[1:13] want [music] to push myself and see how much I can actually achieve with C. But before jumping into the challenge, I needed to get familiar with the language

[1:21] [music] first. So I started by divoring a full 7-hour C programming course by Bro Code. And honestly, I really enjoyed

[1:28] it. He's a pretty good teacher, and he made the whole learning process much easier. But here's the thing, [music] watching a 7-hour course doesn't

[1:35] actually make you a C programmer. I needed to actually put what I learned into practice. So it was time to get my hands dirty and start [music] building

[1:43] something. So I decided to build something that almost everyone has played at some [music] point in their life. Snake sounds simple enough, right?

[1:51] Well, there's a catch. I am not allowed to use any external libraries like N curses to handle the game for me. I have to build everything from scratch using

[2:00] C. Basically, I'm not just building a game. I am building the systems that make the game work too. And honestly, I have no idea how smoothly this is going

[2:08] to go. But that's what make this challenge interesting. So I finally started working on the game. Now since I'm not using any game engine or

### Building the game board

[2:16] graphics library, the entire game is going to run right inside the terminal and instead of [music] fancy graphics, I will be using simple ASKI characters

[2:24] like hashes, amperands and other symbols to build the game. So the first thing I needed was a game board. And well, it was pretty simple. Just a rectangular

[2:33] box made out of characters. And here's our snake. By the way, look at this guy. Poor bro even has a jawline. Oh wow.

[2:40] Once I had the board ready, now I just had to figure out how to actually [music] make this snake move. I started by creating a structure to keep track of

[2:48] the snake's position and then figured out how to display it on the screen. And [music] slowly I started making it move.

[2:55] Yeah, it is moving. But there was still one thing I wanted to improve. [music] Every time the snake moved, I needed to update its position on the screen. And

[3:03] [music] constantly clearing the terminal and printing everything again wasn't exactly the [music] smoothest solution.

[3:09] So, I started exploring an escape sequences. These are basically special character sequences [music] that let you control the terminal. For example, I

[3:17] could use this to move the cursor back to the top left [music] corner of the terminal. This way, I could redraw the game from the same position instead of

[3:24] scrolling through endless lines of output. And that made the whole thing look more like an actual game. But of course, making a game isn't just about

### Handling keyboard input

[3:32] removing some tractors around the screen. I [music] also needed a way to capture keyboard input without pausing the entire game. And this was where things started getting interesting.

[3:42] Getting the snake to move was just the beginning. I still couldn't actually control it. You see, normally when you type something in a terminal, it waits

[3:50] until you press enter before sending the input to your program. And that's obviously not going to work for a game like Snake. I needed the keyboard to

[3:58] respond immediately. [music] And I wanted the snake to respond as soon as I pressed a key. So I started looking into how I could change the way the terminal handles keyboard inputs.

[4:08] And that's when I came across term US.

[4:11] It allowed me to change the terminal settings. [music] So I could disable the requirement to press enter and stop the terminal from displaying every [music]

[4:18] key I press. And finally I had a way to get keyboard input working the way I wanted. Now keyboard input was working. But I ran into another [music] problem.

[4:27] You see normally when a program asks for input, it waits until the user provides something. And while it's waiting, the program can't move on to execute the

[4:36] next instructions. [music] Imagine if my snake stopped moving every time I wasn't pressing a key. That would make the game pretty much unplayable.

[4:44] So, I needed something that could check [music] for keyboard input without blocking the entire game. That's where select function came in. It allowed me

[4:51] to check whether a key was waiting to be read. And if there wasn't any input, the game could simply continue running. And

[4:58] finally, the snake could keep running even when I wasn't pressing anything.

[5:02] [music] And with that, my snake could finally move using keyboard input. I could control it, change its direction, and actually play around with it. Now

### Adding game mechanics

[5:11] that I had the basic movement working, it was time to turn this into an actual snake game. First, I added a food using

[5:18] random number generation so it would appear at different positions on the board. And obviously, eating food should make the snake grow. So I implemented

[5:27] the logic to increase its length and keep track of all its body segments [music] as it moved. I also added a little wall wrapping mechanic. So

[5:35] instead of dying when the snake reached the edge of the screen, it would simply come out from the opposite side. Then I added self collision detection because

[5:44] apparently this snake's biggest enemy is itself. And finally I added a score counter to keep track of how much food the player had collected. And after

[5:53] putting all these things together, well, here it is. My very own snake game running entirely in the terminal using

### Final reflections

[6:00] RAW C without any external game libraries. And before you ask, I have changed my mind. I'm no longer available to become a CEO. Companies will have to

[6:08] wait, I think. But whatever. Coming back to the game now. Is it perfect?

[6:13] Absolutely [music] not. There are still a few bugs, and I'm pretty sure there are things that I could improve, but honestly, I have spent enough time with

[6:21] this thing. I am tired and I think it's time to stop before I discover another 20 bugs. So, I am calling it a day. If

[6:28] you have made it this far, make sure to subscribe. Thanks for watching and I will see you in the next video.