# The fun way to learn systems programming

**Source:** https://www.youtube.com/watch?v=xmGpioc7VC8&list=PLsuXO0YIo5DSXslQaYuisuOCIHDUFbXEZ&index=2

## Transcript

### The key to learning systems

[0:00] Build your own tools. That's it. You can end the video right now. It seems like you goobers really, really like systems programming. But between my emphatic

[0:08] please and my sincere project ideas, there's one scenario I forgot to mention. A kind-spirited developer dives into this rabbit hole, looking to have

[0:15] fun, maybe get a little freaky with C, turn their back away from all the super intelligent shenanigans. They start learning about C, and boom, they spend

[0:23] an entire week learning about the operator precedence. After that, they're back to touching up some hot new clanker. You see, systems programming has a lot of pitfalls which can take

[0:31] something so inherently fun and make it extremely miserable. So, this is my method on how to make learning systems programming fun. However, you need to

### Finding project inspiration

[0:38] remember watching this video is not systems programming. Reading a great book is not systems programming.

[0:43] Listening to a lecture is not systems programming. If you had to choose between 5 minutes of watching this video and 5 minutes of writing your own systems project, I would implore you to

[0:51] go write the code. But that's exactly where our issue starts. You've seen a myriad of project inspirations online and yet you haven't started anything.

[0:58] You don't feel a particular passion for anything. So, let's hearken back to what I said earlier. Build your own tools.

[1:03] But why? You see, while building a text editor or a shell are fun in theory, it doesn't quite scratch that itch of solving your own problems because you don't have skin in the game. Building

[1:11] your own tools gives you that feeling of needing answers, not sleep. It also gives you an understanding of what's possible within the realm of systems programming. The greatest systems

[1:18] programming projects came out of the school of thought. Neovim was born under the shackles of the authoritarian Vim regime. Andrew Kelly made Zigg because none of the existing programming languages quite did what he wanted to.

[1:28] Behind every great systems programming project is a very pissed-off and curious developer. And in the same way Rome wasn't built in a day, here's how you

[1:36] can take their big inspirational stories and apply it to the smallest of programming projects. Step one is to find a problem. This is the most important stage. You won't stick with

### Three steps to a project

[1:44] systems programming unless there's a system to program. It can be a project as small as just combining two bash commands. anything that fundamentally impacts your workflow. I'm going to give

[1:52] you a horistic which seems pretty bad, but for the sake of learning systems programming, I found it useful. If the problem exists within your terminal, write a systems program to fix it.

[2:01] Bringing us to step two, pick one of these languages. It doesn't matter which one or why. Now, step three, start building something. This is where the learning actually happens. If you can

[2:09] set up your local development environment, know the basic constructs of a programming language, you're already halfway there. I'm not even kidding. Let's speedrun an example. When

### Building a custom tool in C

[2:16] I start up a server on port 3000, it tells me port 3000 is taken. But by who? Is it a rogue Docker container I forgot?

[2:23] Is it some random API from a different project? Is it Hatsune Miku? My normal workflow is just to run this command and check what's occupying this port. But

[2:30] I'm too lazy to read all that. So there's our first problem to solve. When I start my dev server and a port is already taken, I want to type just a single command and understand who is

[2:38] occupying that port. I'll call the command port who. So if node is already running on port 3000, when I type port 3000, it should return node. For step

[2:46] two, let's pick a language, we'll write it in C, just as God intended. Now for the final step, let's start building.

[2:51] The program needs to know which port I'm asking for. So when I type port 3000, the 3000 comes in as text. I can turn that into an integer using the string to

[2:59] long int function. The function also tells me where it stopped reading. So if I type 3000 Miku, it'll get rejected.

[3:05] Afterwards, I just check if it's in the range of the maximum number of ports.

[3:08] From here, we basically just use the list all open files Unix utility, more commonly known as ls of. It can show us which network sockets has a process open. Here, I'm asking it to show

[3:16] sockets listening on port 3000. After that, I can add the -fc flag. This returns us with two things, the process ID, and finally the name of the command.

[3:24] You'll notice there's a C in front, which is just short for command name node. From here, all we need to do is wrap this function in C. We use the SNF print command to build the exact same command with the port number.

[3:33] Afterwards, I pass the output of that into this function. I don't know if it's p open or poppin or pop pen, but that function runs it and lets me read what it prints like any other text file.

[3:42] Finally, we just have to print everything. I use the file get string function and this is going to be a really risky pronunciation. F gets to read the output one line at a time. When

[3:50] a line starts with C, I use fp puts to print it starting from the second character. So, we get node this time instead of C node like we got earlier.

[3:56] Now, if the port is genuinely unoccupied, the program exits with status one. That means I didn't find anything [music] on the port. Finally, let's test it. I'll set node to run on

[4:03] 3000 and it tells me I'm committing war crimes on port 3000. If I turn it off, nothing is listening. This project is a super minified version of one I found on

[4:11] GitHub, and I highly recommend checking [music] it out. But there we go. We've gone through all three steps and had a lot of fun doing so. And I swear to God, if you say, "Whatever, liberal, I can

### Dogfooding your own code

[4:19] just vibe code this, I will personally flush you down a toilet." Fundamentally, you can have a collection of the greatest project ideas in the world. But it's only [music] when you build

[4:26] something you use, that's when programming becomes fun. because you're not only realizing the potential of your computer, but your own potential to leverage it. This is a very popular term

[4:34] in the industry called dog fooding. And while eating dog food doesn't sound very [music] fun, systems programming is always very fun as long as you're writing the code. All the other resources are very important, but

[4:43] they're good supplements. And to quote a remarkable physicist, "What I cannot create, I do not understand." Another thing I don't understand is how good the sponsor of today's video is, Code

### Streamlining code reviews

[4:52] Rabbit, and their latest product, Code Rabbit Explain. We all know by now that pull requests [music] are becoming massive, and now more than ever, you

[4:59] shouldn't have to read an entire diff to understand what's going on. This is where the PR overview page from Code Rabbit comes in handy. In a single screen, you basically get a summary of

[5:08] the poll request and a walkthrough of all the blockers, which you can fix with one click, along with all the reviews and comments. You essentially understand

[5:15] and fix your entire PR from a single view. On top of that, with the timeline view on Code Rabbit, you can finally understand the entire story of your poll

[5:22] request. You can filter by context to see what happened and more importantly understand why it happened. You can entirely understand why each change,

[5:29] approval or comment happened. And if you want to dig even deeper into the exact details of the implementation, this is where Code Rabbit's semantic diff view comes in handy. You see, what makes

[5:38] diffs hard to read is the fact that every moved line shows up deleted on the left, but it literally exists identically added on the right. Your actual changes buried somewhere in that

[5:46] mix. The semantic diff view groups together related code movements and token level changes so you can actually understand what's changed. Code rabbit

[5:54] also has an agentic chat so you can dig deep and [music] ask key questions about the implementation. On top of all of this, Coderabbit has even more excellent

[6:01] products on reviewing, security, triaging, and so much more which you have to check out by heading on over to bigbox.dev/codrabbit. dev/codrabbit.