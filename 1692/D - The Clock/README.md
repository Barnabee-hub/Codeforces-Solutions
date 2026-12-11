<h2><a href="https://codeforces.com/contest/1692/problem/D" target="_blank" rel="noopener noreferrer">1692D — The Clock</a></h2>

| | |
|---|---|
| **Difficulty** | 1100 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1692D](https://codeforces.com/contest/1692/problem/D) |

## Topics
`brute force` `implementation`

---

## Problem Statement

<div class="header"><div class="title">D. The Clock</div><div class="time-limit"><div class="property-title">time limit per test</div>1 second</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>Victor has a <a href="https://en.wikipedia.org/wiki/24-hour_clock">24-hour clock</a> that shows the time in the format "<span class="tex-font-style-tt">HH:MM</span>" (<span class="tex-font-style-tt">00</span> $$$\le$$$ <span class="tex-font-style-tt">HH</span> $$$\le$$$ <span class="tex-font-style-tt">23</span>, <span class="tex-font-style-tt">00</span> $$$\le$$$ <span class="tex-font-style-tt">MM</span> $$$\le$$$ <span class="tex-font-style-tt">59</span>). He looks at the clock every $$$x$$$ minutes, and the clock is currently showing time $$$s$$$. </p><p>How many <span class="tex-font-style-bf">different</span> palindromes will Victor see in total after looking at the clock every $$$x$$$ minutes, the first time being at time $$$s$$$?</p><p>For example, if the clock starts out as <span class="tex-font-style-tt">03:12</span> and Victor looks at the clock every $$$360$$$ minutes (i.e. every $$$6$$$ hours), then he will see the times <span class="tex-font-style-tt">03:12</span>, <span class="tex-font-style-tt">09:12</span>, <span class="tex-font-style-tt">15:12</span>, <span class="tex-font-style-tt">21:12</span>, <span class="tex-font-style-tt">03:12</span>, and the times will continue to repeat. Here the time <span class="tex-font-style-tt">21:12</span> is the only palindrome he will ever see, so the answer is $$$1$$$.</p><p>A palindrome is a string that reads the same backward as forward. For example, the times <span class="tex-font-style-tt">12:21</span>, <span class="tex-font-style-tt">05:50</span>, <span class="tex-font-style-tt">11:11</span> are palindromes but <span class="tex-font-style-tt">13:13</span>, <span class="tex-font-style-tt">22:10</span>, <span class="tex-font-style-tt">02:22</span> are not.</p></div><div class="input-specification"><div class="section-title">Input</div><p>The first line of the input contains an integer $$$t$$$ ($$$1 \leq t \leq 100$$$) — the number of test cases. The description of each test case follows.</p><p>The only line of each test case contains a string $$$s$$$ of length $$$5$$$ with the format "<span class="tex-font-style-tt">HH:MM</span>" where "<span class="tex-font-style-tt">HH</span>" is from "<span class="tex-font-style-tt">00</span>" to "<span class="tex-font-style-tt">23</span>" and "<span class="tex-font-style-tt">MM</span>" is from "<span class="tex-font-style-tt">00</span>" to "<span class="tex-font-style-tt">59</span>" (both "<span class="tex-font-style-tt">HH</span>" and "<span class="tex-font-style-tt">MM</span>" have exactly two digits) and an integer $$$x$$$ ($$$1 \leq x \leq 1440$$$) — the number of minutes Victor takes to look again at the clock.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, output a single integer — the number of different palindromes Victor will see if he looks at the clock every $$$x$$$ minutes starting from time $$$s$$$.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id004005712020062444" id="id0022817271734880018" class="input-output-copier">Copy</div></div><pre data-content="6
03:12 360
00:00 1
13:22 2
15:15 10
11:11 1440
22:30 27
" id="id004005712020062444"><div class="test-example-line test-example-line-even test-example-line-0">6</div><div class="test-example-line test-example-line-odd test-example-line-1">03:12 360</div><div class="test-example-line test-example-line-even test-example-line-2">00:00 1</div><div class="test-example-line test-example-line-odd test-example-line-3">13:22 2</div><div class="test-example-line test-example-line-even test-example-line-4">15:15 10</div><div class="test-example-line test-example-line-odd test-example-line-5">11:11 1440</div><div class="test-example-line test-example-line-even test-example-line-6">22:30 27</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id005574436821930587" id="id007254700300470269" class="input-output-copier">Copy</div></div><pre id="id005574436821930587">1
16
10
0
1
1
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>The first test case is explained in the statement.</p></div>