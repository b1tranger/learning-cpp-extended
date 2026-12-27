# Learn Systems Programming Before It's Too Late

**Source:** https://www.youtube.com/watch?v=KZkpQTKW9zk&list=PLsuXO0YIo5DR-01Z15bMV3ajZXLK-BzAK&index=2

## Transcript

### Intro

[0:00] This video is sponsored by HubSpot.

[0:02] Systems programmers are some of the highest paid engineers in tech right now. Anthropic is looking to fill a GPU performance engineer role at $280 to

[0:11] $850,000. [music] And Nvidia, OpenAI, and Cloudflare all have similar open roles like it. But here's what most people trying to break

[0:20] into systems get wrong. They start by picking a language and arguing about Rust versus C++ instead of learning how the machine actually [music] works under

[0:29] the hood. A year later, they might know a lot of syntax, but still can't explain what happens when [music] their code runs. Hi friends, I'm Maddie. I'm a

[0:37] senior software engineer who previously worked at Google and internet other big tech companies like Amazon, IBM, and [music] Microsoft. I studied computer

[0:44] science at MIT. And for this video, I went through current systems job postings at Nvidia, OpenAI, Anthropic,

[0:51] Cloudflare, and other companies to see what they're really hiring for. By the end of this video, you'll know what a systems programmer actually does, why

[1:00] the demand for them is climbing right now, the fourphase road map to get there, what to build to prove you can do it, and how to turn that into a job.

[1:09] Let's get into it.

### What Is Systems Programming?

[1:13] So before the road map, I want to talk about what a systems programmer actually is. So most of us do application

[1:20] development. You build the thing a user clicks on, whether that's a web app, mobile app, or internal tool. Systems programming, however, is the layer

[1:28] that's underneath all of that. So, what I mean is that it's the operating system scheduling your process, the database engine deciding how a query hit disk,

[1:36] the network stack moving bytes, the compiler turning your code into instructions, and increasingly, the inference engine and GPU kernels that

[1:44] make a model actually run. The person using what you build as a systems engineer is usually another engineer.

[1:51] Systems programming deals with a lot of the work that is abstracted away from you in the machine layer. So concepts like memory, caches, threads, system

[2:00] calls, and latency. These [music] are usually mostly hidden away from you by your framework in application code, but they are what makes the meat of the

[2:08] systems programmer job. A oneline decision about how you lay out a strct can [music] be the difference between a service that handles a thousand requests

[2:16] a second versus one that handles a 100,000 [music] requests a second. Now, I'm obviously going to spend this whole video telling you to go lower level. But

[2:25] realistically nowadays, a lot of the code that you write day-to-day is going to be written with AI tools like Claude Code. And most people don't use those AI

[2:34] tools to their full potential. They'll type a prompt, hope for the best, and [music] fix whatever comes out. That's a bigger risk in systems code where one

[2:42] bad line can take down an entire service. That's why HubSpot put together a free guide with Jason Jiao called the Claude Code Playbook which fixes this.

[2:51] It's 10 systems you can set up around claude code to make it reliable and production ready. So what I really like about this is that it goes way past the

[3:00] basics. There's a section on hooks which are scripts that run automatically at certain points. So you can auto format every file it touches, block it from

[3:07] force pushing to main or stop it from reading your secret files. [music] Next, it goes through sub agents and gives three templates and the anti-atterns that end up tripling your token bill.

[3:17] Then we get to agent teams, get workree so parallel agents don't step on each other, dynamic workflows, and skills.

[3:23] [music]

[3:24] My favorite part is the cost section.

[3:26] Jason walks through the seven exact changes that cut his own API bill by 73% with the actual before and after

[3:33] numbers. There's also a one-page cheat sheet PDF you can download and a 10-step learning path if you want to go through it in order. So, if you're using Cloud

[3:42] Code and it still feels like nothing more than a slightly smarter autocomplete, grab the free guide using the link in the description. Thanks to HubSpot for sponsoring this video. Okay,

[3:51] let's get into why now is the moment for systems.

### Why is it in Demand

[3:57] So, three major trends have massively intensified in the past year. First, as AI usage grows and everyone needs more compute, the systems behind will

[4:05] similarly need to scale. Moody's projects that hyperscaler capital spending will hit almost $800 billion

[4:12] this year and close in on a trillion in 2027. And Goldman Sachs has the five biggest US hyperscalers at roughly 1.2

[4:20] trillion next year. All of that hardware needs drivers, schedulers, networking, and inference software written by people

[4:27] who understand it, which is why GPU performance roles pay so well. Second, security has now become a systems

[4:34] problem at massive scale. In April of this year, Anthropics Mythos preview found zeroday vulnerabilities in every major operating system and browser,

[4:43] including a 27-year-old bug in Open BSD, an OS known specifically for being hardened. Linux kernel maintainers say

[4:50] security reports went from two or three a week two years ago to five to 10 a day in 2026. And Linus Tovals called the

[4:58] private security list almost entirely unmanageable this spring. Someone has to triage and fix all of this and that someone can't just be the AIS. Third,

[5:07] memory safety has now become a must-have more so than ever. Linux 7.0 formally ended the Rust experiment. So Rust is

[5:15] now a permanent kernel language next to C. Google reported memory safe bugs fell below 20% of Android's vulnerabilities

[5:23] for the first time ever, down from 76% in 2019 because new code is written in REST. So now let's talk about the road

[5:30] map you should follow to master systems programming.

### Phase 1

[5:36] Phase one is understanding what your code is actually doing on the hardware and the fastest way to do that is to learn the language C. You may never ship

[5:45] C professionally, but it is important to understand the fundamentals that build C. So what this means is that you should learn how to manage member yourself,

[5:52] manipulate pointers, see the stack and the heap, and debug. Besides just knowing the language, there are four topics every systems job posting usually

[6:00] asks you to be familiar with. The first topic is memory. So the stack versus the heap, caches, virtual memory, and why reading memory in order is so much

[6:09] faster than hopping around. The second is operating systems. So things dealing with processes, threads, scheduling and system calls. The third is concurrency.

[6:19] So for example, locks, atomics, and the race conditions that only show up under load. And finally, IO and networking. So

[6:26] things like what a socket is and what the kernel does between your right call and the packet leaving the machine. To start with learning this, I recommend

[6:34] computer systems, a programmer's perspective. Then you can do operating systems. three easy pieces for C specifically Beij's guide or the K&R

[6:43] book is great. However, nothing really beats getting your hands dirty and building something. So, one exercise you can do is to write a toy allocator,

[6:51] break it and step through it in a debugger and fix it.

[6:57] Phase two is choosing a domain and this is the step that a lot of people just skip and then stay generalist forever.

### Phase 2

[7:04] So systems as a concept is a massive domain. But the main categories right now include AI infrastructure meaning inference machines, GPU kernels and

[7:12] training systems, databases and storage, networking and cloud infrastructure, operating systems, kernels and embedded and compilers, runtime and developer

[7:20] tools. So you should pick one based on what you already know. For example, if you have back-end experience, databases or networking would be the most easy to

[7:29] pick up. On the other hand, having ML experience would make AI Infra easier to start. Then let the job postings in that domain drive your curriculum. When I

[7:38] read through those systems programming job listings, the pattern was consistent. Nearly every posting wants performance work and profiling, so you

[7:46] can find where time actually goes, plus production ownership, debugging, and Linux. Beyond that, some focus on a domain specific layer. So for example,

[7:54] GPU roles want CUDA, Triton, and Tensor Core optimization. Networking roles want protocols and Rust and kernel or embedded roles want C, C++ and the Linux

[8:03] boot process. As for specific languages, you should get comfortable enough with C and C++ to read and modify existing code because most system software in the world is written in those two languages.

[8:14] However, I recommend you learn Rust, which would be your go-to language for new code. Almost half of organizations now use Rust in a non-trivial way, and

[8:22] the state of Rust survey puts the salary premium at about 15%. [music] To learn Rust, I recommend a mix of the Rust book, Rustlings, or writing an OS in Rust.

### Phase 3

[8:35] Next, phase three is building something real. And I mean real as in software that other people depend on. So to do [music] this, you can, for example, make

[8:43] contributions to an open source project with actual users, work on a systems problem at your current job, like the slow service nobody wants to touch, or

[8:50] you can work on your own side project and ship it to real users. What you might want to build depends on your specialization. For example, for databases, you can make your own key

[8:59] value store with a write- ahead log and crash recovery. For AI infra, you can write a matrix multiply kernel and CUDA or Triton. Or for networking, you can

[9:07] implement a proxy or load balancer that holds tens of thousands of concurrent connections. For runtimes, you can build a bite code interpreter or garbage

[9:14] collector. Code crafters and the build your own X list on GitHub have guided versions of most of these that you can just follow along. A pitfall that a lot

[9:21] of people make here is focusing on breath instead of depth. One excellent project is much better than five shallow ones. So what this means is that you

[9:29] should go deep enough that you can talk intelligently for half an hour about the trade-offs of your system. I recommend contributing to open source because if

[9:36] you make a PR to an established open source project, your PR will get read by someone who has spent maybe a decade on exactly that code and their comments can

[9:44] probably teach you as much as any individual course.

[9:50] And finally, phase four is getting the job itself. And there are three ways to get this. First, you can try moving internally. If your company has

### Phase 4

[9:58] infrastructure or platform teams and allows team and or ladder transfer, this could be a quite low lift way to get started. Next, consider an adjacent

[10:05] move. So, for example, you can try going from DevOps and SR into cloud infrastructure, backend into database internals, or ML engineering into

[10:14] inference. Finally, you can code apply with personal projects, which could work, but will require you to spend a lot of time ramping up your portfolio

[10:22] and building self-guided projects. As to where to look for open systems programming job roles, companies like Nvidia, AMD, all the frontier labs,

[10:30] Coreweave, Cloudflare, database companies, and trading firms, robotics, and defense are all hiring. When applying on your resume, make sure that

[10:38] you're quantifying your project impact and expect interviews to test the phase one I mentioned pretty hard. What that means is that you'll get asked questions

[10:45] about caches, concurrency, and OS internals, not just le code. Concretely, questions could be something like implement an LRU cache or a thread safe

[10:53] Q, debug a program from a core dump or a flame graph instead of a clean error message, and answer design questions one layer below where most application

[11:01] interviews test. So, in conclusion, here is the systems programming road map I recommend you follow. First, learn how systems work through C. Pick one

### The Complete Roadmap

[11:10] specific subdomain and let its job posting dictate your curriculum. Build one piece of software with real users and then get your foot in the door. And that's all I have for you in this video.

[11:18] If this was helpful, hit that like button, hype the video, and subscribe for more tech and AI career insights.

[11:24] Thanks for watching and I'll see you next one.