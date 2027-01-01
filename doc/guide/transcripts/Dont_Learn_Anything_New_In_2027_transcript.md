# Don't Learn Anything New In 2027...

**Source:** https://www.youtube.com/watch?v=GXkqx6OY6Ds

## Transcript

[0:00] Let me ask you a question. What was on your learning list last January? Rust, Kubernetes, that AI agent framework everybody swore by? And how far did you

[0:09] get? Chapter 3? Well, this year I made my list a lot shorter. It's empty. I'm not learning anything new in 2027, and I

[0:16] don't think you should either. Now, I know that sounds like the fastest way to get replaced by a guy with 40 agents and a ring light. And you'd have a point

[0:24] because according to PWC, workers with AI skills get paid 62% more on average.

[0:30] So skipping the new stuff sounds like setting your own salary on fire. But which new stuff? Say you did everything right. It's October 2025. Open AAI just

[0:39] launched Agent Builder. So you clear your weekends, you watch the tutorials, you even put it on your LinkedIn. And 8 months later, OpenAI announces it's shutting it down. It lasted 420 days.

[0:50] There are gym memberships you never used that lasted longer. And 10 days before it died, Microsoft archived Autogen, its own agent framework. So, congrats.

[0:59] You're now a senior engineer in two dead products. You might say, "But the concepts carry over." Sure they do.

[1:05] Retries, cues, state, timeouts, all of that still works after the funeral. And it worked before the launch, too, because none of it was invented in

[1:13] October 2025. So, the part worth keeping was the old part. And some of that old stuff just got a lot more valuable, like

[1:20] knowing how to not waste RAM. A 32 GB kit was around $180 that same October, and now it's almost 700, so it counts as

[1:29] jewelry, which makes this next part awkward. I took a 38 MB file and added up one column in Python two different

[1:35] ways. The first one ate 700 megabytes of memory, and the second one took 17. Same file, same answer. And the only

[1:43] difference is that the first one loads every row into a list before it starts counting. And that's no secret senior dev trick. It's loops and files. So, it

[1:51] was probably in chapter 4. And Discord must have skipped that chapter, too, because in December 2025, they were testing a fix where the app restarts

[1:58] itself once it eats 4 GB of RAM. So, a multi-billion dollar company looked at the problem and went with, "Have you tried turning it off and on again?" But

[2:07] I can already hear it. Bro, Claude knows chapter 4. Claude knows every chapter. Fine, then let's do a code review.

[2:14] Here's a checkout. It charges the card, creates the account, sends the receipt, and marks the order as paid. The test

[2:21] passes, so approve or reject. Okay, now the server restarts while it's sending the receipt. The money is gone, but the

[2:28] order never got marked as paid, so the server comes back and does the whole thing again. And Sam just paid $98 for a $49 order. Sure, you can ask Claude to

[2:37] fix that, but the code ran, the test was green, and nothing on that screen told you there was anything to ask. The question you needed was, "What happens

[2:45] if it dies right here?" And database people have been losing sleep over that one since the 80s. And the fix is one extra line called an item potency key.

[2:54] You send the order number with the charge. So, if the same order shows up twice, Stripe just goes, "Yeah, we've met." And doesn't charge it again. So, I

[3:02] kind of lied to you because you do have to learn something. and some new things do survive. Take MCP for example. It came out in November 2024 and two years

[3:11] later it's still on everybody's list. So my rule is if a tool is less than a year old, let somebody else be the beta tester. If it's still alive after that,

[3:20] go learn it. Because in the 2026 Stack Overflow survey, the most used technologies were JavaScript, SQL, HTML,

[3:28] and CSS, Python, and Bash. The youngest one in there is CSS, and it just turned 30. So, the new thing you should learn

[3:35] this year is probably older than you are. And you already know which one it is because it's the word you nod at in every meeting and then Google in the

[3:43] bathroom. And my list isn't really empty either. There's one very old thing on it. So, tell me in the comments, what have you been nodding along to for

[3:51] years. And if you came here to type that this is terrible advice, first tell me what you finished last January. And after you do that, why don't you check

[3:58] out Scribba, the sponsor of today's video. Scramble just dropped a brand new course on agentic coding and it's completely free. It covers everything you need to work with coding agents without letting them run the show.

[4:08] Agents MD files, plan mode, custom skills, tests that check what the agent wrote, permissions, MCP, and keeping

[4:16] your API keys out of the chat. And like every Scribble course, the video lesson and code editor are combined into one.

[4:22] So you can directly edit and build on the teacher's code right inside your browser. Then when you're confident coding with AI, you can start building

[4:29] apps that use it with the AI engineer path where you'll make agents that call tools, a support agent with rag, and your own MCP server. Start with the free

[4:37] course using my link and it will save you 20% on the pro plans whenever you choose to upgrade later. Thanks to Scrimba for sponsoring this video.