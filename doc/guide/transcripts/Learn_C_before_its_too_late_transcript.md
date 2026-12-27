# Learn C before it's too late

**Source:** https://www.youtube.com/watch?v=pFgkh59Pk28

## Transcript

### Learn C before it's too late

[0:00] Learn C before it's too late. And I don't mean C is dying. Because C will outlive all of us. I mean you. Because every month you let agents write your

[0:07] code, the part of your brain that knows what a computer actually does gets a little smaller. You can vibe code a SAS in an afternoon, but you can't vibe code

[0:15] knowing what a pointer is. And that gap gets wider every year. So the few people who actually understand what the AI wrote are only going to get more valuable. Picture your average Tuesday.

### Your average Tuesday

[0:24] three agents running in three terminals, a playlist called deep focus coding 10 hours, and you, a senior prompt engineer, typing still broken, fix it for the 14th time. The app works mostly.

[0:36] The tests pass because the agent wrote the tests. And if someone asked you how any of it actually touches memory, you'd fake a bad connection and leave the call. AI didn't start this, though.

[0:45] JavaScript started the job years ago by hiding the computer from you, and AI just came in to finish it. Modern programming is a stack of layers. Your

### Everything you touch is secretly C

[0:53] React app sits on a framework on a runtime on a JavaScript engine written in C++ on an operating system written in C and at the very bottom there's a CPU

[1:01] that has never heard of use effect. C is the bottom layer and under it there's only assembly and the 12 people who enjoy writing assembly. Your operating

[1:09] system is written in C. So are SQLite, git, curl, reddus and the Python interpreter which means every time you run a Python script you're secretly a C

[1:18] programmer with extra steps. When your Python code needs to be fast, it calls NumPy. And Numpy quietly hands the work to C like a manager taking credit for an

[1:27] intern spreadsheet. C is also how languages talk to each other. If Python wants to call a Rust library, they meet through a C interface. The same way two

[1:35] tourists who don't share a language end up both speaking bad English. C is from 1972, and since then, roughly every 5 years, someone announces the language

### Everyone tries to kill C

[1:43] that will finally replace it. C has attended every one of those funerals and brought snacks. C++ was supposed to be C with classes and it grew into a language

[1:52] so big that nobody alive knows all of it including the committee that writes it.

[1:56] Go was co-designed by Ken Then Thompson, one of the guys who built Unix and C's ancestor. And even he couldn't stop himself. and giving it curly braces.

[2:04] Zigg is a cool modern take on C, and one of its best features is that it can compile C, which is a very polite way of admitting C isn't going anywhere. Then

[2:12] there's Rust. Before the Rust evangelists show up in my comments with a 4,000word essay, yes, Rust is a great language, and it's officially in the

[2:20] Linux kernel now, but it's mostly writing new drivers, and those drivers still talk to the colonel through C.

[2:25] Rust is built to protect you from mistakes you've never made. So learning it first is like getting a seat belt lecture before you've ever seen a car.

[2:32] The borrow checker yells at you and you have no idea what crime you committed. C lets you commit the crime first. Then you get a segmentation fault, which is

[2:40] the computer's way of saying it's not angry, just disappointed. Here's the mental model every other language spends millions of dollars hiding from you.

### Your computer is one long row of bytes

[2:47] Your memory is one very long row of numbered boxes. Every box holds one bite and every box has an address, like houses on the world's most boring

[2:54] street. A variable is just a few of those boxes with a name taped on. In C, the number 42 takes four boxes and nothing else. In Python, the same 42

[3:04] takes 28 bytes because it's a whole object with a type, a reference counter, and probably a small HR department. A pointer is just a box that holds the

[3:12] address of another box. People have been crying about pointers on Reddit since 2009. And a pointer is basically a sticky note that says the thing you want

[3:19] is over there. And once you understand pointers, the Python bug where you change list B and list A changes too stops being haunted because you finally

[3:27] see that A and B were two sticky notes pointing at the same house. Let me show you what C does to your brain with the most boring thing in programming, a

### A string, the hard way

[3:34] string. In JavaScript, hello is an object. It knows its own length. It has methods, and it probably has a linked.

[3:41] In C, hello is six bytes sitting next to each other in memory. H, E, L, L, O, and a zero. The zero is how C knows the

[3:49] string ended because the length isn't stored anywhere. When you ask C how long the string is, it walks through the bites one by one until it trips over the

[3:56] zero, like a guy feeling for the light switch in a dark room. If the zero is missing, C just keeps walking straight into memory that isn't yours and happily

[4:04] reads whatever it finds. In 2014, a missing length check in OpenSSL, which is written in C, let anyone ask a server

[4:12] to send back up to 64 kilob of its own memory, including passwords and private keys. It was called heartbleleed, and around half a million of the internet's

[4:20] secure web servers were vulnerable. Once you've chased one of those bugs yourself, you read every other language differently because now you know exactly

[4:27] what the friendly ones are protecting you from. Now, the AI bros in chat are already typing that Claude can write C, so why bother? And they're right. Claude

### But Claude can write C

[4:35] can write C. Claude can also write a 600line function that frees the same pointer twice. And if you don't know what that means, you'll merge it, ship it, and find out about it from a CVE.

[4:44] Microsoft and Google both found that around 70% of their serious security bugs were memory safety bugs. The model learned to code from people who wrote

[4:52] those bugs, and it reproduces them with way more confidence. Knowing C is what turns you from the guy who presses accept all into the guy who reads the

[4:59] diff and asks, "Who owns this memory?" The prompt, make it faster, gets you slop. The prompt, you're allocating inside the hot loop, move it out, gets

[5:07] you a fix. And only one of those two people ever learned C. C also introduces you to the most powerful person in your computer, the operating system, which is

### Meet your landlord, the operating system

[5:16] basically your landlord. Your program doesn't own anything. It rents memory, files, and CPU time, and it has to ask politely every single time. Asking

[5:24] politely is called a system call. When you print hello world in C, print f eventually turns into a call to write, which tells the kernel to put those

[5:32] bytes into file number one because your terminal is just a file. On Linux, almost everything is a file. Your keyboard is a file, your hard drive is a

[5:40] file, and there's a file called dev null that deletes everything you write into it, which is also how most managers read your status updates. Then there's fork.

[5:48] You call it once, the operating system clones your entire running program, and suddenly there are two of you, both continuing from the exact same line,

[5:55] like a sci-fi movie with a much smaller budget. Every time you type ls into your terminal, your shell forks itself and turns the clone into ls. Your terminal

[6:04] has been doing multiplicity under your nose this whole time. And if you write a function, that forks itself forever. You get a fork bomb which fills your machine

[6:11] with clones until it freezes. So, please only try that inside a virtual machine you don't love. And honestly, the best reason to learn C is that it's full of

### Cursed knowledge

[6:19] cursed knowledge that makes you feel like a wizard. In C, writing array 3 is just shorthand for take the address of the array, move forward three boxes, and

[6:27] read what's there. Under the hood, it's addition, and addition doesn't care about order. So, writing three array compiles, runs, and is completely legal

[6:34] C. And if you put it in a pull request, your co-workers will contact HR. Quake 3 shipped a function that calculates inverse square roots by pretending a

[6:42] decimal number is an integer and subtracting it from the magic constant 0x5 F3759DF.

[6:49] The original comment next to that line is just, "What the fuck?" And it made a 3D game run fast on hardware from 1999.

### Your first C weekend

[6:56] I'm not telling you to quit your job and rewrite your company in C. Please don't.

[7:00] Your company has enough problems. I'm asking for one weekend. Grab the KN&R book or any free CC course and turn off Copilot. The whole KN&R book is about

[7:08] 270 pages, which is shorter than the terms and conditions of your AI subscription. Spend Saturday morning on variables and pointers and Saturday

[7:15] night crying about pointers. Spend Sunday on Maloc and Free and write your own version of cat or snake in the terminal. You'll get a seg fault in the

[7:23] first hour and you'll fix it yourself with no clanker in the loop. And for the first time in months, your brain will produce something other than a prompt.

[7:30] Claude will happily write C for you all day. Understanding what that C actually does to your computer is the one part nobody can do for you. So learn it now

[7:38] while your brain still remembers how