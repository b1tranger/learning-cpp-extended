# Why You Should Learn C in 2026

**Source:** https://www.youtube.com/watch?v=HqBbLC34p5E&list=TLPQMDIxMjIwMjYA7WGZ5rNCWA&index=3

## Transcript

### The enduring value of C

[0:00] In 2027, C turns 55. It's older than Windows, older than Linux, older than all websites. And right now, while you're watching this video, your device is running a ton of C code. The

[0:08] operating system kernel, the drivers, even the standard Python interpreter is written in C. So, here's the question. Tech is straight up cyberpunk right now.

[0:15] AI writes code. Is there any point in learning a language that's half a century old? My answer, C is here to stay. It always will be. And it's the simplest way to understand how

[0:22] programming actually works. Why do some of the best universities in the world still teach C? Can you become a programmer without knowing it? Let's get into it. But first, a little history.

### The history and birth of C

[0:29] where C came from explains a lot about why it works the way it does. It's the late60s. A programmer named Ken Thompson gets his hands on a PDP7 computer. He's unhappy with the software that came with

[0:37] it. So, he writes his own operating system in Assembly. That's how Unix got started. It's the operating system that went on to inspire Linux. Assembly has one big problem. You're writing instructions directly for the processor.

[0:47] Switch to a processor with a different instruction set and the system you wrote won't even run. You have to rewrite it from scratch. So, Thompson needed a higher level language. The higher you go, the farther you get from the

[0:55] hardware and the closer you get to how people think. You write what you want done. A separate program translates it into instructions for the processor. Now the same code can run on different

[1:03] machines. The language also had to be simple enough for Thompson to build himself fast. He took an existing language called BCPL, stripped it way down, and gave the result a oneletter name. B. He tried rewriting Unix in B.

[1:13] It didn't work out. B was too primitive. It didn't even have data types. Everything was just a machine word.

[1:17] That's where Dennis Richie comes in. He takes B and turns it into a proper programming language. They go with the next letter in the alphabet. That's how C was born. Richie usually gets the credit for creating C. I think it's fair

[1:26] to give Thompson credit, too. C grew out of B which Thompson created and Thompson was the first to put C to serious use when he rewrote Unix in it. C was built to replace assembly for one specific

[1:34] job. Writing an operating system, a teaching language or a tool for mathematicians was the furthest thing from their minds. It had to be simple enough for them to build it themselves quickly. They had a problem right in

[1:43] front of them and they basically hacked together a language to solve it. That's where a lot of C's weirdness comes from.

[1:47] Some of it is downright hard to read once you remember that it was meant to replace assembly. It makes a lot more sense. But how does a language they hacked together back then still hold up today? Think about all the languages

### Why C is still around

[1:55] that were big in the 70s and 80s. Most people barely remember them. And C, in the November 2026 Tob [music] rankings, it was number two, right behind Python,

[2:02] ahead of Java, ahead of C++. Those rankings are about how often a language gets searched for and talked about. They don't measure how much code people actually write. Either way, C is half a century old and it's still number two.

[2:11] So, how has C managed to stick around this long? First, it's about as close as you can get to the hardware. People call C portable assembly. You can look at a line of C and have a pretty good idea of

[2:19] what instructions the processor will end up running. That's why when a new processor comes out or there's some dirt cheap microcontroller for an electric kettle, one of the first things people build for it is a C compiler. For a long

[2:28] time, if you were writing code that ran right on the hardware, like a kernel or some firmware, you had two choices, C or assembly, and assembly could take 10 times longer to write. The old comeback was that the program would run faster.

[2:37] These days, optimizing compilers are so good that it's hard to beat them by hand. What's left in assembly is mostly those few lines you just can't write in C. You'd think a language this close to

[2:44] the hardware would tie you to one kind of machine. In practice, plain C programs can run on completely different systems and processors with almost no changes because they have so few

[2:52] dependencies. A lot of higher level languages need an interpreter, libraries, and a runtime. Those are low-level programs in their own right, and they're often bigger and more complicated than the program you wrote.

[3:00] Second, C is how other languages talk to each other. Say you want Python to call a library written in Rust. The two can talk through a C interface. That's also why NumPy can be so fast. Python hands

[3:08] the heavy lifting off to C. It's the common language programs use to talk to each other. Third, there's so much C code out there that nobody's going to rewrite it all. The Linux kernel alone

[3:16] has tens of millions of lines of C. That code works and it keeps half the world running. Nobody's going to rip it out just because a new language is trending.

[3:22] And fourth, C is small. The classic book by Kernigan and Richie is under 300 pages. You can actually fit the whole language in your head. Good luck doing that with C++ where you're looking at

[3:30] 2,000 pages minimum. Okay, what about the alternatives? Everybody's talking about Rust, and it really is a great language. In December of 2025, the Linux kernel developers decided Rust had moved

### Modern alternatives like Rust

[3:38] past the experimental stage. It's here to stay. Look at what they're using it for, though. New drivers. The kernel itself is staying in C and even Rust drivers talk to the kernel through

[3:45] wrappers around C interfaces. So why did Rust get into the kernel in the first place? Back in 2019 at the Linux security summit, they looked at the numbers. About twothirds of the Linux kernel's vulnerabilities came down to

[3:54] memory bugs. Rust is an answer to that problem. To understand the answer, you have to understand the problem. C puts that problem right in front of you.

[4:00] That's why I think Rust is a bad first language. It's a great language, but there's a lot to get your head around right away. Ownership, borrowing, lifetimes. The compiler keeps slapping your wrist and you have no idea what you

[4:08] did wrong. It's protecting you from problems you've never run into. You've never burned your hand, so you have no idea why you need an oven mitt. Same deal with Zigg. It's a cool young language, basically a modern take on C.

[4:17] It can even compile C code. To appreciate what Zig does better, you have to know how things work before. Rust and Zig both address problems in C.

[4:23] Once you've run into those problems, you can see why these languages matter. What if you start with Python or JavaScript?

### Learning the mental model

[4:28] That's totally fine. Sooner or later though, you'll run into questions that take you back to C. How do dynamic data structures work? What are references?

[4:34] How does async work? What's the deal with the GIL? Why is numpy dozens of times faster than a regular loop? The answers are one level down. When I say you should learn C, I'm talking about

[4:41] more than the syntax. Sure, C's syntax is everywhere. Curly braces, three-part for loops, the whole I++ thing. C++, Java, C#, JavaScript, Go, they all took

[4:50] their cues from C. What really matters is how clearly C lays out the ideas underneath. Memory is one long strip of bytes. Every bite has an address. A variable takes up a piece of that strip.

[4:58] A running program is a process that asks the operating system for memory, files, and processor time. Other languages put layers of abstraction between you and all of that. In C, it's all out in the

[5:06] open. Take any decent C++ course for people who've never learned C. You're still going to learn pointers, arrays, and how to manage memory by hand. C++ grew out of those ideas. You're getting

[5:14] the same C fundamentals under a different name. And that's why top universities still teach C Harvard CS50 is one of the most popular intro courses in the world. In 2026, it had beginners

### Why universities teach C

[5:23] writing C by their second week. At Stanford, there's CS 107 where you start with C and work your way down to the processor. Carnegie Melon has a legendary course on computer systems.

[5:31] And the same Kagan and Richie book from 1988 is still on its reading list.

[5:35] What's there to argue about? These courses get updated every year. If C didn't matter, they would have dropped it ages ago. If you have no feel for how a computer runs your code, you can't

[5:42] write good software. That goes for even the highest level languages. And it's why developers who don't know C often get treated as second rate. Even in jobs where nobody asks them to write it. If

[5:50] somebody makes good money as a developer and says they don't know C, they're probably stretching the truth a little.

[5:55] Maybe they took C in college and haven't written it in years. The basics are still part of how they think about code. Okay, here's the big question for 2027.

### C in the age of AI coding

[6:02] Why do I need C if AI can write the code for me? Sure, AI can write it. But if you're going to tell it what to do, you'd better know what a memory leak is, what a buffer overflow is, what a race

[6:09] condition between threads is. If those terms don't mean anything to you, you're just vibe coding. And that's fine. But working on a team and taking responsibility for serious technical projects takes more than that. Whether

[6:18] you need C depends on where you want to go. If you want to go deep on the technical side, C is the best way I know to get a feel for these ideas. Memory allocation and pointers, the stack and

[6:25] the heap, memory leaks, buffer overflows and seg folds, undefined behavior, bytes and data types, processes and threads, system calls and file descriptors, compilation and linking. In Python, you

[6:34] hear those words. In C, you deal with them firsthand. And the more specific your instructions, the better the code AI gives you. Somebody who knows the difference between the stack and the

[6:41] heap writes a very different prompt from somebody who just says, "Make it faster." Anything that can be automated eventually gets automated. Writing code is already on that list. Understanding

[6:49] what the code actually does is still on you. That's why the fundamentals are worth more now than they used to be.

[6:53] Remember this. You'll use what you learn in C even if you never write it on the job. You understand what's happening when anybody writes code, whether it's you or AI. Now, I'll show you what that

### Practical C demonstrations

[7:01] looks like in practice. Five quick examples each with one idea you can use in any language. Here's the first one.

[7:06] This variable has a value 42. It has an address that long number which is basically the location of a spot in memory and it has a size four bytes. The size depends on your platform. The C

[7:14] standard sets a minimum and four bytes is typical for an integer like this on an everyday computer. Now look at the letter A to C. That's just the number 65. What you've got is a bite and a

[7:22] convention for how to read it. Now let's do the same thing in Python. In a typical Python setup, that same number 42 takes up 28 bytes. That's because in Python an integer is a whole object. It

[7:31] stores its type, a reference count, and then the actual value. That's why Python choose through more memory. Now, let's try to swap two values. The first function doesn't work. Why? Because in

[7:38] C, a function gets copies of the values you pass in. You swap the copies, and the originals stay right where they were. The second function gets the addresses. It can use those addresses to

[7:46] change the original values directly. The amper means give me this variable's address. The asterisk means get what's at that address. That's the whole idea behind pointers. Pretty simple. And

[7:54] here's a classic Python example. You add something to the list through B and it shows up in A2. Beginners get tripped up by this all the time. If you've seen pointers before, you know what's going

[8:02] on. A and B are two names pointing to the same list in memory. Python handles that for you behind the scenes. Now watch what happens when we ask for memory. Ordinary local variables usually

[8:09] live on the stack. That memory is there while the function is running and it goes away when the function returns.

[8:14] With maloclock, you're saying give me 20 bytes. You get back the address of a piece of memory on the heap. That memory sticks around until you give it back by calling free. Forget to free it and

[8:21] you've got a memory leak. A program can run for an hour, a day, a week, slowly eating through all your RAM. Free the same memory twice or use it after freeing it and the program could crash.

[8:29] Worse, it could open up a security hole.

[8:30] In Python, you've never had to call free. The standard Python interpreter keeps track of how many references point to an object. When that count hits zero, it frees the object. That's how Python cleans up most of its objects for you.

[8:39] And all that bookkeeping comes at a cost. Now I've got an array with three elements. I ask for the sixth one.

[8:43] Python would immediately raise an index error. In this run, C read whatever happened to be sitting past the end of the array. I got some random looking number. The program could have crashed.

[8:50] It could have kept going. That's undefined behavior. The compiler gives you no guarantees. Why does it work that way? Every check takes time. C leaves those checks up to you. Python does that checking for you. And that's one reason

[8:59] it runs slower. And this brings us back to Rust. Going past the end of an array, touching memory after it's been freed.

[9:04] Those are the kinds of bugs that made up those two/irds. In safe Rust, the compiler won't let you use memory that's already been freed. If you go out of bounds, Rust stops you before you read

[9:11] whatever happens to be there. Now, you can see why that compiler is so strict. Here's something else C makes obvious.

### Processes and system layers

[9:16] Compilation. You write a text file. The compiler turns that text into machine code. You get an executable file the processor can run directly. When you run a Python script the usual way, you're

[9:23] starting an interpreter written in C. It reads your [music] source, turns it into bite code, and runs that bite code. So, Python literally runs on top of C. And now for the magic. With one call to

[9:31] fork, the operating system makes a copy of your process. You had one process.

[9:35] Now, you've got two, and they both pick up from the same spot. That's literally how a new process gets created. Later, when you get to async and concurrency in Python, you'll hear about processes,

[9:43] threads, the GIL, and the event loop. It won't all blur together because you've already seen what's happening at the operating system level. Writing a web app or a Telegram bot in C is

[9:51] ridiculous. That's what Python, Go, and TypeScript are for. End of story. And you can take everything you learn in C to your next language. Every bit of it.

[9:57] The payoff is there. Even if your job never requires you to write C. If you want a career as a developer, that's time well spent. C itself is far from

### Final verdict and roadmap

[10:04] perfect. It's old. It's easy to shoot yourself in the foot, and you have to do a ton of work by hand. Those cryptic oneliners people use to copy strings, they're relics of the 70s. You learn C

[10:13] to understand what's happening when you write code in any other language. You can drive a car without ever building an engine. But a driver who understands how the engine works drives differently, and

[10:20] it's a lot harder for a mechanic to rip them off. This is why Harvard, Stanford, and MIT teach C. The goal is to teach you how the computer itself works. C puts everything out in the open. When

[10:29] another language quietly does something for you in C, you're doing it yourself. That's how you come to understand it.

[10:33] So, here's my verdict. C is here to stay. Frameworks come and go. Syntax goes out of style. Trends fade. Memory, addresses, bytes, and processes will matter for as long as computers work the

[10:41] way they do now. And you can learn those ideas in C without spending years on it.

[10:45] Start with variables, types, and the size of operator. Then pointers and arrays, strings as arrays of bytes, maloclock and free strrus, files, and a couple of system calls. Give yourself a

[10:53] month or two at a comfortable pace. Then build one thing that actually makes you think. Tetris or snake in the terminal sounds like no big deal until you try it. It takes real effort, and that's

[11:01] exactly why it makes you better. If you're looking for a book, I'd start with the C programming language by Kernigan and Richie. Fair warning, pointers are going to be tough. In C, they show up almost immediately, even

[11:09] when all you want to do is read a number from the keyboard. For a beginner, that's one of the biggest hurdles in all of programming. If you get stuck, that's normal. Everybody struggles with pointers at first. If you're in high

[11:17] school or college, you've got time and you're into tech. This is the best way I know to spend that time. You'll save yourself years of wondering what's going on under the hood. Come hang out on my

[11:25] Discord server. If you build that terminal game, show us how it turned out. the links in the description.