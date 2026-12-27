# How to think like a systems programmer

**Source:** https://www.youtube.com/watch?v=_G3PCVj0yok

## Transcript

[0:01] AI has people thinking they're better programmers than everyone at Pelops. But getting code to work and understanding why it works are two very different

[0:10] things. If you want to become a better programmer, here's a good place to start. Think like the machine. We're pretty good at learning how to use [music] things, but not how they work.

[0:18] You know how to make HTTP requests, read files, and start threads. But what actually happens underneath, and that's where systems programming comes in. You

[0:27] don't need to write a kernel or learn assembly. Just get into the habit of questioning what's happening beneath the code you write and all you have to do really is to just follow the

[0:35] abstraction. Take something as simple as reading a file. In Python, you can do it in two lines of code. But the operating system doesn't magically know what a file is just because you called open.

[0:45] Your program asks the operating system to open a file. The OS finds it, gives your process a file descriptor, and when you call read, data [music] gets

[0:52] transferred into memory. And suddenly something that look like a simple function call involves your program, the operating system and the file system.

[1:01] Whenever you use a library or an API, ask yourself what's actually happening underneath it. And the second habit is understanding where your data lives.

[1:09] Take this simple C code. You allocated memory, store the value, and then release it. But what happens if you try accessing P again? You've got a dangling

[1:17] pointer. The memory is no longer yours to use, and accessing it is undefined behavior. This becomes much easier to understand when you stop treating memory

[1:26] as some magical storage box and start thinking about ownership, lifetime, and allocation. And finally, think about a

[1:33] cost of what you're doing. A function call might look cheap, but what if it's making a network request? What if it's allocating thousand of objects? What if

[1:41] it's constantly accessing memory that isn't in the CPU cache? Two pieces of code can produce exactly the same result while doing wildly different amounts of

[1:49] work. And there's a famous quote in programming by this [music] guy saying that data structures are more important than algorithms. A poorly chosen data

[1:58] structure can turn a simple operation into something incredibly expensive. And understanding why means knowing what's happening underneath. From memory allocation to CPU cache behavior.

[2:09] Performance isn't about just writing clever algorithms. It's about understanding what the machine is actually doing. And you don't need to learn everything about computers

[2:17] overnight. Peter Norvig famously argued that getting really good at programming takes about 10 years. Start by getting curious about the code you already

[2:25] write. Follow a function call, read the documentation, run estrays on a program, or you can even build a small HTTP

[2:32] server and see. Eventually, you'll stop seeing programming as just writing instruction and start seeing all the different layers working together. And

[2:40] for me, that's when programming gets really interesting.