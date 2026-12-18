
<!DOCTYPE html>
<html lang="en">
<head>
<meta charset="UTF-8">
<meta name="viewport" content="width=device-width,initial-scale=1.0">
<title>SortLab — Sorting Algorithm Explorer</title>

<style>
:root{
--bg:#0b0d12;
--panel:#131722;
--panel2:#191f2c;
--line:#283143;
--text:#eef2fa;
--muted:#96a1b5;
--accent:#ff704d;
--accent2:#ffb36b;
--green:#48d6a0;
--blue:#68a8ff;
--yellow:#ffd166;
--red:#ff657a;
--radius:18px;
--shadow:0 18px 55px #0005
}

*{box-sizing:border-box}
html{scroll-behavior:smooth}

body{
margin:0;
background:radial-gradient(ellipse at 15% 0%,#251a20 0,transparent 35%),var(--bg);
color:var(--text);
font:15px/1.55 Inter,ui-sans-serif,system-ui,-apple-system,Segoe UI,sans-serif
}

button,input,select{font:inherit}

button{
cursor:pointer;
border:1px solid var(--line);
background:var(--panel2);
color:var(--text);
padding:10px 15px;
border-radius:11px;
transition:.2s
}

button:hover{
border-color:var(--accent);
transform:translateY(-1px)
}

button.primary{
background:linear-gradient(135deg,var(--accent),#e64d42);
border:0;
color:#fff;
font-weight:700
}

button:disabled{
opacity:.4;
cursor:not-allowed;
transform:none
}

.wrap{max-width:1200px;margin:auto;padding:0 24px}

.topbar{
position:sticky;
top:0;
z-index:10;
background:#0b0d12df;
backdrop-filter:blur(16px);
border-bottom:1px solid #ffffff12
}

.nav{
height:72px;
display:flex;
align-items:center;
justify-content:space-between;
gap:20px
}

.brand{
font-size:20px;
font-weight:850;
letter-spacing:-.7px
}

.brand span{color:var(--accent)}

.navlinks{
display:flex;
gap:7px;
flex-wrap:wrap
}

.navlinks button{
background:transparent;
border-color:transparent;
color:var(--muted)
}

.navlinks button.active,
.navlinks button:hover{
background:#ffffff0c;
color:var(--text);
border-color:var(--line)
}

.hero{
padding:65px 0 38px;
display:grid;
grid-template-columns:1.3fr .7fr;
gap:35px;
align-items:center
}

.eyebrow{
color:var(--accent2);
font-weight:800;
letter-spacing:2px;
text-transform:uppercase;
font-size:11px
}

.hero h1{
font-size:clamp(38px,6vw,68px);
line-height:1.02;
letter-spacing:-3px;
margin:14px 0
}

.hero h1 span{color:var(--accent)}

.hero p{
color:var(--muted);
max-width:650px;
font-size:17px
}

.hero-card,.panel,.algo-card{
background:linear-gradient(145deg,#171d29,#11151e);
border:1px solid var(--line);
border-radius:var(--radius);
box-shadow:var(--shadow)
}

.hero-card{padding:24px}

.hero-card .big{
font-size:46px;
font-weight:850;
color:var(--accent)
}

.hero-card p{font-size:13px}

.hero-stats{
display:grid;
grid-template-columns:repeat(3,1fr);
gap:10px;
margin-top:20px
}

.hero-stats div{
background:#ffffff08;
padding:12px;
border-radius:12px
}

.hero-stats b{
display:block;
font-size:19px
}

.hero-stats small{color:var(--muted)}

.section{
padding:35px 0 65px;
scroll-margin-top:85px
}

.section-head{
display:flex;
justify-content:space-between;
align-items:end;
gap:20px;
margin-bottom:22px
}

.section-head h2{
font-size:30px;
letter-spacing:-1px;
margin:5px 0
}

.section-head p{
margin:0;
color:var(--muted)
}

.tag{
display:inline-flex;
padding:5px 9px;
border-radius:30px;
background:#ff704d18;
color:var(--accent2);
font-size:11px;
font-weight:800
}

.algo-grid{
display:grid;
grid-template-columns:repeat(4,1fr);
gap:14px
}

.algo-card{
padding:17px;
cursor:pointer;
box-shadow:none;
transition:.2s
}

.algo-card:hover,.algo-card.selected{
border-color:var(--accent);
transform:translateY(-3px)
}

.algo-card h3{
font-size:16px;
margin:10px 0 4px
}

.algo-card p{
font-size:12px;
color:var(--muted);
margin:0
}

.algo-card .num{
font-size:11px;
color:var(--accent2);
font-weight:800
}

.lesson-layout{
display:grid;
grid-template-columns:1fr 1fr;
gap:16px;
margin-top:18px
}

.panel{
padding:20px;
box-shadow:none
}

.panel h3{
margin:0 0 12px;
font-size:16px
}

.muted{color:var(--muted)}

.visual-area{
min-height:240px;
display:flex;
align-items:end;
justify-content:center;
gap:7px;
padding:25px 8px 12px;
border-radius:14px;
background:#0b0f17;
border:1px solid #ffffff0d;
overflow:hidden
}

.bar-wrap{
display:flex;
flex-direction:column;
align-items:center;
justify-content:end;
gap:6px;
flex:1;
max-width:54px;
min-width:7px;
height:190px
}

.bar{
width:100%;
border-radius:7px 7px 2px 2px;
background:linear-gradient(180deg,#ffad72,var(--accent));
transition:height .18s,background .18s;
min-height:3px
}

.bar.compare{background:var(--blue)}
.bar.swap{background:var(--yellow)}
.bar.sorted{background:var(--green)}
.bar.pivot{background:#c58cff}
.bar.key{background:var(--yellow)}

.bar-label{
font-size:10px;
color:var(--muted)
}

/* Learning Legend */

.lesson-legend{
display:flex;
justify-content:center;
gap:18px;
flex-wrap:wrap;
margin-top:12px;
font-size:12px;
color:var(--muted)
}

.legend-item{
display:flex;
align-items:center;
gap:6px
}

.legend-dot{
width:10px;
height:10px;
border-radius:3px
}

.legend-dot.sorted{background:var(--green)}
.legend-dot.unsorted{background:var(--accent)}
.legend-dot.compare{background:var(--blue)}
.legend-dot.key{background:var(--yellow)}
.legend-dot.minimum{background:#c58cff}

.controls{
display:flex;
gap:8px;
flex-wrap:wrap;
margin-top:13px
}

.code{
background:#090c12;
border:1px solid var(--line);
border-radius:12px;
padding:13px;
overflow:auto;
font:12px/1.8 ui-monospace,SFMono-Regular,Consolas,monospace;
max-height:230px
}

.code-line{
display:block;
padding:0 8px;
border-radius:5px;
color:#9da9bc;
white-space:pre
}

.code-line.active{
background:#ff704d22;
color:#fff;
border-left:3px solid var(--accent)
}

.step-info{
padding:12px;
background:#ff704d12;
border:1px solid #ff704d30;
border-radius:11px;
margin-top:12px;
min-height:52px
}

.complexity{
width:100%;
border-collapse:collapse;
font-size:13px
}

.complexity th,.complexity td{
text-align:left;
padding:10px;
border-bottom:1px solid var(--line)
}

.complexity th{
color:var(--muted);
font-weight:600
}

.complexity td:last-child{
font-family:ui-monospace,monospace;
color:var(--accent2)
}

.controls-row{
display:flex;
align-items:center;
gap:10px;
flex-wrap:wrap
}

.field{
background:#0b0f17;
border:1px solid var(--line);
border-radius:10px;
padding:10px;
color:var(--text);
min-width:90px;
max-width:100%
}

.field.wide{flex:1;min-width:220px}

.label{
font-size:12px;
color:var(--muted);
display:block;
margin-bottom:5px
}

.playground-grid{
display:grid;
grid-template-columns:1fr 300px;
gap:16px
}

.bars-large{min-height:320px}
.bars-large .bar-wrap{height:270px}

.metrics{
display:grid;
grid-template-columns:repeat(4,1fr);
gap:10px;
margin-top:14px
}

.metric{
background:#ffffff08;
padding:12px;
border-radius:12px
}

.metric b{
display:block;
font-size:21px
}

.metric small{color:var(--muted)}

.side-controls{
display:flex;
flex-direction:column;
gap:13px
}

.side-controls label{display:block}

.range{
width:100%;
accent-color:var(--accent)
}

.algo-checks{
display:grid;
grid-template-columns:1fr 1fr;
gap:8px
}

.algo-checks label{
font-size:12px;
color:var(--muted);
display:flex;
gap:7px;
align-items:center
}

.algo-checks input{accent-color:var(--accent)}

.compare-grid{
display:grid;
grid-template-columns:repeat(2,1fr);
gap:14px
}

.compare-card{
background:#121722;
border:1px solid var(--line);
border-radius:15px;
padding:15px;
min-width:0
}

.compare-card h3{
font-size:14px;
margin:0 0 8px
}

.compare-card .visual-area{
min-height:185px;
padding:18px 5px 8px
}

.compare-card .bar-wrap{height:140px}
.compare-card .bar-label{font-size:9px}

.compare-stats{
display:flex;
gap:12px;
flex-wrap:wrap;
font-size:11px;
color:var(--muted);
margin-top:10px
}

.compare-stats b{color:var(--text)}

.table-wrap{
overflow:auto;
margin-top:18px
}

.results{
width:100%;
border-collapse:collapse;
min-width:650px
}

.results th,.results td{
padding:12px;
text-align:left;
border-bottom:1px solid var(--line);
font-size:13px
}

.results th{color:var(--muted)}

.team-grid{
display:grid;
grid-template-columns:repeat(5,1fr);
gap:12px
}

.team-card{
background:linear-gradient(145deg,#171d29,#11151e);
border:1px solid var(--line);
border-radius:14px;
padding:16px;
min-height:92px;
display:flex;
flex-direction:column;
justify-content:center
}

.team-card b{font-size:14px}

.team-card small{
color:var(--muted);
font-size:11px;
margin-top:5px
}

.team-info{
display:grid;
grid-template-columns:repeat(3,1fr);
gap:12px;
margin-bottom:18px
}

.team-info .panel{padding:17px}

.team-info .panel b{
display:block;
margin-top:5px;
color:var(--accent2)
}

.hidden{display:none!important}

.footer{
padding:25px 0 45px;
border-top:1px solid var(--line);
color:var(--muted);
font-size:12px
}

.notice{
font-size:12px;
color:var(--muted);
margin-top:10px
}

.pill{
padding:4px 8px;
border-radius:30px;
background:#ffffff0b;
font-size:11px;
color:var(--muted)
}

@media(max-width:900px){
.team-grid{grid-template-columns:repeat(3,1fr)}
.team-info{grid-template-columns:1fr 1fr}
.hero{grid-template-columns:1fr}
.algo-grid{grid-template-columns:repeat(2,1fr)}
.playground-grid{grid-template-columns:1fr}
.side-controls{display:grid;grid-template-columns:repeat(2,1fr)}
.lesson-layout{grid-template-columns:1fr}
.compare-grid{grid-template-columns:1fr}
}

@media(max-width:560px){
.team-grid{grid-template-columns:repeat(2,1fr)}
.team-info{grid-template-columns:1fr}
.wrap{padding:0 15px}
.nav{
height:auto;
min-height:68px;
align-items:flex-start;
padding:13px 0;
flex-direction:column
}
.navlinks{width:100%}
.navlinks button{padding:7px 9px;font-size:12px}
.hero{padding:42px 0 25px}
.hero h1{letter-spacing:-2px}
.algo-grid{grid-template-columns:1fr 1fr;gap:9px}
.algo-card{padding:12px}
.section-head{
align-items:flex-start;
flex-direction:column
}
.metrics{grid-template-columns:repeat(2,1fr)}
.side-controls{grid-template-columns:1fr}
.visual-area{gap:3px}
.bar-label{font-size:8px}
}
</style>
</head>

<body>

<header class="topbar">
<div class="wrap nav">
<div class="brand">SORT<span>LAB</span> <span class="pill">ALGORITHM EXPLORER</span></div>
<nav class="navlinks">
<button class="active" data-go="home">Home</button>
<button data-go="learning">Learning</button>
<button data-go="playground">Playground</button>
<button data-go="comparison">Comparison</button>
<button data-go="team">Our Team</button>
</nav>
</div>
</header>

<main class="wrap">

<section id="home" class="hero">
<div>
<div class="eyebrow">Understand · Visualize · Compare</div>
<h1>Sorting made <span>visible.</span></h1>
<p>An interactive space to explore how sorting algorithms work, experiment with your own arrays, and compare their performance step by step.</p>
<div class="controls">
<button class="primary" data-go="learning">Start learning</button>
<button data-go="playground">Open playground</button>
</div>
</div>

<div class="hero-card">
<div class="eyebrow">YOUR ALGORITHM TOOLKIT</div>
<div class="big">08</div>
<h2>Sorting algorithms</h2>
<p>Explore comparison-based, divide-and-conquer, heap-based, and queue-based sorting approaches.</p>
<div class="hero-stats">
<div><b>03</b><small>Learning modes</small></div>
<div><b>500</b><small>Max array size</small></div>
<div><b>04</b><small>Live metrics</small></div>
</div>
</div>
</section>

<section id="learning" class="section">
<div class="section-head">
<div>
<span class="tag">01 / LEARN</span>
<h2>Algorithm lessons</h2>
<p>Choose an algorithm to explore its idea, pseudocode, complexity, and animated steps.</p>
</div>
<span class="pill">Guided example · Step by step</span>
</div>

<div id="algoGrid" class="algo-grid"></div>

<div class="lesson-layout">

<div class="panel">
<h3 id="lessonTitle">Bubble Sort · Visualization</h3>

<div id="lessonBars" class="visual-area"></div>

<div id="lessonLegend" class="lesson-legend"></div>

<div class="controls">
<button id="lessonPrev">← Previous</button>
<button id="lessonPlay" class="primary">Play</button>
<button id="lessonNext">Next →</button>
<button id="lessonReset">Reset</button>
</div>

<div id="lessonStep" class="step-info">Select an algorithm, then move through its steps.</div>
</div>

<div class="panel">
<h3>How it works</h3>
<p id="lessonDesc" class="muted"></p>

<h3 style="margin-top:18px">Pseudocode</h3>
<div id="lessonCode" class="code"></div>

<h3 style="margin-top:18px">Complexity analysis</h3>
<table class="complexity">
<thead>
<tr><th>Case</th><th>Time</th></tr>
</thead>
<tbody id="lessonComplexity"></tbody>
</table>

<p id="lessonSpace" class="notice"></p>
</div>

</div>
</section>

<section id="playground" class="section">
<div class="section-head">
<div>
<span class="tag">02 / EXPERIMENT</span>
<h2>Sorting playground</h2>
<p>Build an array, choose an algorithm, and control the animation.</p>
</div>
<span class="pill">Custom input · Playback controls</span>
</div>

<div class="playground-grid">

<div class="panel">

<div class="controls-row">
<div style="flex:1">
<span class="label">Selected algorithm</span>
<select id="playAlgo" class="field" style="width:100%"></select>
</div>

<div style="flex:1">
<span class="label">Array size</span>
<input id="arraySize" class="field" type="number" min="2" max="100" value="18" style="width:100%">
</div>
</div>

<div class="controls-row" style="margin-top:12px">
<input id="customArray" class="field wide" placeholder="Custom values, e.g. 42, 12, 8, 31">
<button id="applyArray">Use array</button>
<button id="randomArray" class="primary">Random array</button>
</div>

<div id="playBars" class="visual-area bars-large" style="margin-top:14px"></div>

<div class="controls">
<button id="playStart" class="primary">▶ Play</button>
<button id="playStep">Step</button>
<button id="playPause">Pause</button>
<button id="playReset">Reset</button>
</div>

<div class="controls-row" style="margin-top:12px">
<span class="label">Animation speed</span>
<input id="speed" class="range" type="range" min="1" max="10" value="6">
<span id="speedText" class="pill">6 / 10</span>
</div>

<div class="metrics">
<div class="metric"><b id="mComparisons">0</b><small>Comparisons</small></div>
<div class="metric"><b id="mSwaps">0</b><small>Swaps</small></div>
<div class="metric"><b id="mAssignments">0</b><small>Assignments</small></div>
<div class="metric"><b id="mTotal">0</b><small>Total operations</small></div>
</div>

<p id="playStatus" class="notice">Generate an array or enter your own values to begin.</p>
</div>

<aside class="panel side-controls">
<div>
<h3>Quick setup</h3>
<p class="muted" style="font-size:12px">The original array is preserved when you change algorithms.</p>
</div>

<div>
<span class="label">Array values range</span>
<span class="pill">1 to 1000 · Maximum 500 values</span>
</div>

<div>
<span class="label">Current array</span>
<div id="arraySummary" class="muted" style="font-size:12px;overflow-wrap:anywhere">—</div>
</div>

<div>
<span class="label">Complexity</span>
<div id="playComplexity" class="muted" style="font-size:13px">—</div>
</div>

<button id="playNew" class="primary">Generate new array</button>
</aside>

</div>
</section>

<section id="comparison" class="section">
<div class="section-head">
<div>
<span class="tag">03 / COMPARE</span>
<h2>Algorithm comparison</h2>
<p>Run selected algorithms on copies of the same starting array.</p>
</div>
<span class="pill">Same input · Independent runs</span>
</div>

<div class="panel">
<div class="controls-row">
<div style="flex:1">
<span class="label">Comparison input</span>
<input id="compareInput" class="field wide" placeholder="e.g. 42, 12, 8, 31, 19">
</div>
<button id="compareRandom">Random input</button>
<button id="runCompare" class="primary">Run comparison</button>
</div>

<div id="compareChecks" class="algo-checks" style="margin-top:15px"></div>

<p class="notice">Choose 2–7 different algorithms. Every algorithm receives an identical copy of the original array.</p>
</div>

<div id="compareGrid" class="compare-grid" style="margin-top:15px"></div>
<div id="compareTable" class="table-wrap"></div>

<p class="notice">Execution time is measured in your browser and can vary with device load, browser, and array size. For very small arrays, timing differences may be negligible.</p>
</section>

<section id="team" class="section">
<div class="section-head">
<div>
<span class="tag">04 / THE PEOPLE</span>
<h2>Meet our team</h2>
<p>Built by second-year engineering students as an interactive sorting algorithms project.</p>
</div>
<span class="pill">Team & supervision</span>
</div>

<div class="team-info">
<div class="panel">
<span class="label">University</span>
<b>Mansoura University</b>
</div>
<div class="panel">
<span class="label">Faculty</span>
<b>Faculty of Engineering</b>
</div>
<div class="panel">
<span class="label">Department</span>
<b>Computers and Control Systems</b>
</div>
<div class="panel">
<span class="label">Academic Year</span>
<b>Second Year</b>
</div>
</div>

<div class="panel" style="margin-bottom:18px">
<span class="label">Project Supervisor</span>
<h3 style="margin:4px 0 0;color:var(--accent2)">Dr. Sarah Ayyad</h3>
</div>

<div class="team-grid">
<div class="team-card"><b>Ahmed Sherif Gomaa</b></div>
<div class="team-card"><b>Ahmed Aid Mohamed</b></div>
<div class="team-card"><b>Ali Mohamed Abdelfattah</b></div>
<div class="team-card"><b>Ammar Ahmed ElSayed</b></div>
<div class="team-card"><b>Omar Ahmed Ramadan</b></div>
<div class="team-card"><b>Mohamed Sameh Kiwan</b></div>
<div class="team-card"><b>Mohamed Sherif Abdelghany</b></div>
<div class="team-card"><b>Mohamed Mostafa ElSayed</b></div>
<div class="team-card"><b>Walid Khaled ElSayed</b></div>
<div class="team-card"><b>Yehia Khaled Mohamed</b></div>
</div>
</section>

</main>

<footer class="footer">
<div class="wrap">SORTLAB · Interactive Sorting Algorithm Explorer · Built with HTML, CSS & JavaScript</div>
</footer>

<script>

const algorithms=[

{
id:'bubble',
name:'Bubble Sort',
short:'Adjacent comparisons',
desc:'Bubble Sort repeatedly compares neighboring elements and swaps them when they are in the wrong order. After each pass, the largest remaining value settles at the end. It can stop early if a pass makes no swaps.',
best:'O(n)',
avg:'O(n²)',
worst:'O(n²)',
space:'O(1)',
code:[
'for each pass',
'  swapped = false',
'  for j from 0 to end',
'    if A[j] > A[j + 1]',
'      swap A[j], A[j + 1]',
'      swapped = true',
'  if not swapped: break'
],
lesson:[5,1,4,2,8]
},

{
id:'selection',
name:'Selection Sort',
short:'Select the minimum',
desc:'Selection Sort divides the array into a sorted part and an unsorted part. It finds the smallest value in the unsorted part and places it at the beginning of that part, repeating until the array is sorted.',
best:'O(n²)',
avg:'O(n²)',
worst:'O(n²)',
space:'O(1)',
code:[
'for i from 0 to n - 2',
'  min = i',
'  for j from i + 1 to n - 1',
'    if A[j] < A[min]',
'      min = j',
'  if min != i: swap A[i], A[min]'
],
lesson:[5,3,8,1,2]
},

{
id:'insertion',
name:'Insertion Sort',
short:'Grow a sorted prefix',
desc:'Insertion Sort builds a sorted section from left to right. Each new element is moved left until it reaches its correct position among the elements already processed.',
best:'O(n)',
avg:'O(n²)',
worst:'O(n²)',
space:'O(1)',
code:[
'for i from 1 to n - 1',
'  key = A[i]',
'  j = i - 1',
'  while j >= 0 and A[j] > key',
'    A[j + 1] = A[j]',
'    j = j - 1',
'  A[j + 1] = key'
],
lesson:[5,2,4,6,1,3]
},

{
id:'merge',
name:'Merge Sort (Array)',
short:'Divide and merge',
desc:'Merge Sort recursively divides the array into smaller halves until each part contains one element. It then merges the sorted halves into larger sorted sections. The array-based implementation uses temporary storage.',
best:'O(n log n)',
avg:'O(n log n)',
worst:'O(n log n)',
space:'O(n)',
code:[
'mergeSort(A, left, right)',
'  if left >= right: return',
'  mid = (left + right) / 2',
'  mergeSort(left half)',
'  mergeSort(right half)',
'  merge the two sorted halves'
],
lesson:[8,3,6,2,7,1,5,4]
},

{
id:'linked',
name:'Merge Sort (Linked List)',
short:'Merge linked nodes',
desc:'This version follows the linked-list approach: split the list into two halves using slow and fast pointers, recursively sort each half, then merge the sorted lists by reconnecting nodes. The visualization shows the values in their current order.',
best:'O(n log n)',
avg:'O(n log n)',
worst:'O(n log n)',
space:'O(n) in this project',
code:[
'mergeSortList(head)',
'  if list has 0 or 1 node: return',
'  second = splitList(head)',
'  left = mergeSortList(head)',
'  right = mergeSortList(second)',
'  return mergeLists(left, right)'
],
lesson:[7,2,6,3,5,1,4]
},

{
id:'quick',
name:'Quick Sort',
short:'Partition around pivot',
desc:'Quick Sort chooses a pivot and partitions the array so values smaller than the pivot move to its left and the others remain to its right. It then processes the partitions. This project uses an iterative version with an explicit stack.',
best:'O(n log n)',
avg:'O(n log n)',
worst:'O(n²)',
space:'O(log n) average',
code:[
'choose pivot (last element)',
'i = low - 1',
'for j from low to high - 1',
'  if A[j] < pivot',
'    i = i + 1',
'    swap A[i], A[j]',
'swap A[i + 1], pivot'
],
lesson:[6,3,8,5,2,7,4]
},

{
id:'heap',
name:'Heap Sort',
short:'Build a max heap',
desc:'Heap Sort first rearranges the array into a max heap, where the largest value is at the root. It swaps that root with the last item in the heap, shrinks the heap, and restores the heap property until all values are sorted.',
best:'O(n log n)',
avg:'O(n log n)',
worst:'O(n log n)',
space:'O(1)',
code:[
'build a max heap',
'for end from n - 1 down to 1',
'  swap A[0], A[end]',
'  heapSize = heapSize - 1',
'  heapify(A, heapSize, 0)',
'heapify compares parent and children'
],
lesson:[4,10,3,5,1,8,2]
},

{
id:'radix',
name:'Radix Sort (Queue)',
short:'Distribute digits into queues',
desc:'Radix Sort processes numbers one digit at a time, starting with the least significant digit. For each digit position, it distributes values into ten FIFO queues (0–9), then collects the queues in order. Repeating this for every digit position sorts the array without comparing values.',
best:'O(d × (n + 10))',
avg:'O(d × (n + 10))',
worst:'O(d × (n + 10))',
space:'O(n + 10)',
code:[
'create 10 empty queues (0–9)',
'place each value in its digit queue',
'  digit = (value / place) % 10',
'collect queues from 0 to 9',
'  dequeue values back into array',
'place = place × 10; repeat'
],
lesson:[170,45,75,90,802,24,2,66]
}

];

const $=id=>document.getElementById(id);

let lessonIndex=0;
let lessonRun=null;
let lessonEvents=[];
let lessonPos=0;

let original=[42,12,8,31,19,27,4,36,15,9,22,3,18,40,6,29,11,25];

let playEvents=[];
let playPos=0;
let playTimer=null;
let playBase=[];
let playMetrics={comparisons:0,swaps:0,assignments:0};

let compareResults=[];

function go(id){
document.getElementById(id).scrollIntoView({behavior:'smooth'});
document.querySelectorAll('[data-go]').forEach(b=>
b.classList.toggle('active',b.dataset.go===id)
);
}

document.querySelectorAll('[data-go]').forEach(b=>
b.addEventListener('click',()=>go(b.dataset.go))
);

function renderBars(el,arr,high=[],sorted=[]){

el.innerHTML='';

let max=Math.max(...arr,1);

arr.forEach((v,i)=>{

let w=document.createElement('div');
w.className='bar-wrap';

let b=document.createElement('div');
b.className='bar';

b.style.height=(Math.max(3,v/max*100))+'%';

if(sorted.includes(i))
b.classList.add('sorted');
else if(high.includes(i))
b.classList.add('swap');

w.append(b);

let l=document.createElement('span');
l.className='bar-label';
l.textContent=v;

w.append(l);
el.append(w);

});

}

/* New Learning Visualization Renderer */

function renderLessonBars(el,event){

el.innerHTML='';

/* Keep the chart full-width; render Merge Sort subarrays in a separate row below it. */
let oldSplit=el.nextElementSibling;
if(oldSplit && oldSplit.classList.contains('merge-split-view')) oldSplit.remove();

let arr=event.arr;
let max=Math.max(...arr,1);

arr.forEach((v,i)=>{

let w=document.createElement('div');
w.className='bar-wrap';

let b=document.createElement('div');
b.className='bar';

b.style.height=(Math.max(3,v/max*100))+'%';

/*
Priority:
1. Current key
2. Minimum
3. Sorted
4. Comparing
5. Unsorted (default)
*/

if(event.key===i){
b.classList.add('key');
}
else if(event.minimum===i){
b.classList.add('pivot');
}
else if(event.sorted&&event.sorted.includes(i)){
b.classList.add('sorted');
}
else if(event.indices&&event.indices.includes(i)){
b.classList.add('compare');
}

w.append(b);

let label=document.createElement('span');
label.className='bar-label';
label.textContent=v;

w.append(label);
el.append(w);

});

/* Show the two temporary arrays below the chart without shrinking the bars. */
if(event.parts){
let split=document.createElement('div');
split.className='merge-split-view';
split.style.cssText='display:grid;grid-template-columns:repeat(2,minmax(0,1fr));gap:12px;width:100%;margin-top:12px;';
[event.parts.left,event.parts.right].forEach((part,index)=>{
let group=document.createElement('div');
group.style.cssText='padding:12px;border:1px solid var(--line);border-radius:12px;min-width:0;background:var(--panel);';
let heading=document.createElement('div');
heading.textContent=index===0?'Left subarray':'Right subarray';
heading.style.cssText='font-size:12px;color:var(--muted);margin-bottom:9px;font-weight:600;';
group.append(heading);
let values=document.createElement('div');
values.style.cssText='display:flex;gap:6px;flex-wrap:wrap;';
part.forEach(value=>{
let cell=document.createElement('span');
cell.textContent=value;
cell.style.cssText='min-width:30px;padding:8px 10px;text-align:center;border-radius:7px;background:var(--panel2);font-weight:700;';
values.append(cell);
});
if(!part.length){
let empty=document.createElement('span');
empty.textContent='—';
empty.style.cssText='color:var(--muted);padding:8px 2px;';
values.append(empty);
}
group.append(values);
split.append(group);
});
el.insertAdjacentElement('afterend',split);
}
}

/* Dynamic Learning Legend */

function updateLessonLegend(type){

let legend=$('lessonLegend');

if(type==='selection'){

legend.innerHTML=`
<span class="legend-item">
<span class="legend-dot sorted"></span>
Sorted
</span>

<span class="legend-item">
<span class="legend-dot unsorted"></span>
Unsorted
</span>

<span class="legend-item">
<span class="legend-dot minimum"></span>
Current Minimum
</span>
`;

}

else if(type==='insertion'){

legend.innerHTML=`
<span class="legend-item">
<span class="legend-dot sorted"></span>
Sorted
</span>

<span class="legend-item">
<span class="legend-dot unsorted"></span>
Unsorted
</span>

<span class="legend-item">
<span class="legend-dot key"></span>
Current Key
</span>
`;

}

else if(type==='bubble'){

legend.innerHTML=`
<span class="legend-item">
<span class="legend-dot sorted"></span>
Sorted
</span>

<span class="legend-item">
<span class="legend-dot compare"></span>
Comparing
</span>

<span class="legend-item">
<span class="legend-dot unsorted"></span>
Unsorted
</span>
`;

}

else{

legend.innerHTML=`
<span class="legend-item">
<span class="legend-dot sorted"></span>
Processed / Sorted
</span>

<span class="legend-item">
<span class="legend-dot compare"></span>
Current Operation
</span>
`;

}

}

function renderLessonCards(){

$('algoGrid').innerHTML='';

algorithms.forEach((a,i)=>{

let c=document.createElement('div');

c.className='algo-card'+(i===lessonIndex?' selected':'');

c.innerHTML=`
<div class="num">0${i+1} / SORTING</div>
<h3>${a.name}</h3>
<p>${a.short}</p>
`;

c.onclick=()=>selectLesson(i);

$('algoGrid').append(c);

});

$('playAlgo').innerHTML=algorithms.map((a,i)=>
`<option value="${i}">${a.name}</option>`
).join('');

$('compareChecks').innerHTML=algorithms.map((a,i)=>
`<label><input type="checkbox" value="${i}" ${i<3?'checked':''}>${a.name}</label>`
).join('');

}

function selectLesson(i){

stopLesson();

lessonIndex=i;

renderLessonCards();

let a=algorithms[i];

$('lessonTitle').textContent=a.name+' · Visualization';

$('lessonDesc').textContent=a.desc;

$('lessonCode').innerHTML=a.code.map((line,j)=>
`<span class="code-line" data-line="${j}">${String(j+1).padStart(2,'0')}  ${line}</span>`
).join('');

$('lessonComplexity').innerHTML=[
['Best case',a.best],
['Average case',a.avg],
['Worst case',a.worst]
].map(x=>
`<tr><td>${x[0]}</td><td>${x[1]}</td></tr>`
).join('');

$('lessonSpace').textContent='Auxiliary space: '+a.space+'.';

updateLessonLegend(a.id);

lessonEvents=makeEvents(a.id,a.lesson);

lessonPos=0;

showLesson();

}

function showLesson(){

let e=lessonEvents[lessonPos];

if(!e)return;

renderLessonBars($('lessonBars'),e);

$('lessonStep').textContent=
`Step ${lessonPos+1} of ${lessonEvents.length}: ${e.note}`;

document.querySelectorAll('#lessonCode .code-line').forEach(x=>
x.classList.toggle(
'active',
Number(x.dataset.line)===e.line
)
);

$('lessonPrev').disabled=lessonPos===0;

$('lessonNext').disabled=
lessonPos===lessonEvents.length-1;

}

function lessonMove(d){

lessonPos=Math.max(
0,
Math.min(lessonEvents.length-1,lessonPos+d)
);

showLesson();

}

$('lessonPrev').onclick=()=>lessonMove(-1);
$('lessonNext').onclick=()=>lessonMove(1);

$('lessonReset').onclick=()=>{
stopLesson();
lessonPos=0;
showLesson();
};

$('lessonPlay').onclick=()=>{

if(lessonRun){
stopLesson();
return;
}

$('lessonPlay').textContent='Pause';

lessonRun=setInterval(()=>{

if(lessonPos>=lessonEvents.length-1){
stopLesson();
return;
}

lessonMove(1);

},650);

};

function stopLesson(){

clearInterval(lessonRun);
lessonRun=null;
$('lessonPlay').textContent='Play';

}

/* Instrumented Learning Algorithms */

function makeEvents(type,input){

let a=input.slice();
let ev=[];

const snap=(
note,
indices=[],
line=0,
sorted=[],
extra={}
)=>ev.push({
arr:a.slice(),
note,
indices,
line,
sorted:sorted.slice(),
...extra
});

snap('Starting array',[],0);

let n=a.length;

/* BUBBLE SORT */

if(type==='bubble'){

for(let i=0;i<n-1;i++){

let changed=false;

for(let j=0;j<n-i-1;j++){

snap(
`Compare ${a[j]} and ${a[j+1]}`,
[j,j+1],
3,
Array.from({length:i},(_,k)=>n-1-k)
);

if(a[j]>a[j+1]){

[a[j],a[j+1]]=[a[j+1],a[j]];

changed=true;

snap(
'Swap adjacent values',
[j,j+1],
4,
Array.from({length:i},(_,k)=>n-1-k)
);

}

}

snap(
`Pass ${i+1} complete`,
[],
1,
Array.from({length:i+1},(_,k)=>n-1-k)
);

if(!changed)break;

}

}

/* SELECTION SORT */

else if(type==='selection'){

for(let i=0;i<n-1;i++){

let m=i;

/*
Search for minimum in unsorted section.
The first i elements are already sorted.
*/

snap(
`Start Pass ${i+1}: Find minimum in the unsorted section`,
[],
1,
Array.from({length:i},(_,k)=>k),
{minimum:m}
);

for(let j=i+1;j<n;j++){

snap(
`Compare ${a[j]} with current minimum ${a[m]}`,
[j],
3,
Array.from({length:i},(_,k)=>k),
{minimum:m}
);

if(a[j]<a[m]){

m=j;

snap(
`New minimum found: ${a[m]}`,
[],
4,
Array.from({length:i},(_,k)=>k),
{minimum:m}
);

}

}

/* Place minimum at the beginning of unsorted section */

if(m!==i){

[a[i],a[m]]=[a[m],a[i]];

snap(
`Place minimum ${a[i]} at position ${i}`,
[],
5,
Array.from({length:i},(_,k)=>k)
);

}
else{

snap(
`Position ${i} already contains the minimum`,
[],
5,
Array.from({length:i},(_,k)=>k)
);

}

/* Sorted section grows */

snap(
`Sorted section grows to ${i+1} elements`,
[],
5,
Array.from({length:i+1},(_,k)=>k)
);

}

}

/* INSERTION SORT */

else if(type==='insertion'){

for(let i=1;i<n;i++){

let j=i;

/*
Before insertion:
Indexes 0 to i-1 are sorted.
The current element is the key.
*/

snap(
`Select ${a[j]} as the current key`,
[],
1,
Array.from({length:i},(_,k)=>k),
{key:j}
);

while(j>0){

snap(
`Compare ${a[j-1]} with key ${a[j]}`,
[j-1],
3,
Array.from({length:j-1},(_,k)=>k),
{key:j}
);

if(a[j-1]>a[j]){

/* Move larger element one position right */

[a[j-1],a[j]]=[a[j],a[j-1]];

j--;

snap(
`Move key ${a[j]} one position to the left`,
[],
4,
Array.from({length:j},(_,k)=>k),
{key:j}
);

}
else{

snap(
`Correct position found for key ${a[j]}`,
[],
3,
Array.from({length:j},(_,k)=>k),
{key:j}
);

break;

}

}

/* The entire prefix becomes sorted */

snap(
`Insert complete: sorted section now contains ${i+1} elements`,
[],
6,
Array.from({length:i+1},(_,k)=>k)
);

}

}

/* MERGE SORT */

else if(type==='merge'||type==='linked'){

function mergeSort(l,r){

if(l>=r){
if(type==='merge'){
snap(
`Subarray contains one element: ${a[l]}. It is already sorted.`,
[l],
1,
[],
{parts:{left:[a[l]],right:[]}}
);
}
return;
}

let m=Math.floor((l+r)/2);

/* Make the divide phase visible before recursively sorting either half. */
if(type==='merge'){
snap(
`Divide the array into left [${a.slice(l,m+1).join(', ')}] and right [${a.slice(m+1,r+1).join(', ')}]`,
Array.from({length:r-l+1},(_,x)=>l+x),
2,
[],
{parts:{left:a.slice(l,m+1),right:a.slice(m+1,r+1)}}
);
}

mergeSort(l,m);
mergeSort(m+1,r);

let L=a.slice(l,m+1);
let R=a.slice(m+1,r+1);

let i=0,j=0,k=l;

while(i<L.length&&j<R.length){

snap(
`Merge: compare ${L[i]} and ${R[j]}`,
[k],
type==='merge'?4:5
);

a[k++]=L[i]<=R[j]?L[i++]:R[j++];

snap(
'Write the next smallest value into the merged section',
[k-1],
5
);

}

while(i<L.length){

a[k++]=L[i++];

snap('Copy remaining left-side value',[k-1],5);

}

while(j<R.length){

a[k++]=R[j++];

snap('Copy remaining right-side value',[k-1],5);

}

snap(
`Merged section ${l}–${r}`,
[],
5,
Array.from({length:r-l+1},(_,x)=>l+x)
);

}

mergeSort(0,n-1);

}

/* QUICK SORT */

else if(type==='quick'){

function part(l,r){

let p=a[r];
let i=l-1;

snap(`Choose ${p} as pivot`,[r],0);

for(let j=l;j<r;j++){

snap(
`Compare ${a[j]} with pivot ${p}`,
[j,r],
3
);

if(a[j]<p){

i++;

[a[i],a[j]]=[a[j],a[i]];

snap(
'Move value smaller than pivot to the left',
[i,j],
5
);

}

}

[a[i+1],a[r]]=[a[r],a[i+1]];

snap(
`Pivot ${p} reaches its final position`,
[i+1],
6
);

return i+1;

}

function qs(l,r){

if(l<r){

let p=part(l,r);

qs(l,p-1);
qs(p+1,r);

}

}

qs(0,n-1);

}

/* RADIX SORT */

else if(type==='radix'){

let max=Math.max(...a);
let place=1;

while(Math.floor(max/place)>0){

let queues=Array.from({length:10},()=>[]);

for(let i=0;i<n;i++){

let digit=Math.floor(a[i]/place)%10;

queues[digit].push(a[i]);

snap(
`Enqueue ${a[i]} into queue ${digit} (digit at place ${place})`,
[i],
1
);

}

let k=0;

for(let d=0;d<10;d++){

while(queues[d].length){

let value=queues[d].shift();

a[k]=value;

snap(
`Dequeue ${value} from queue ${d} into position ${k}`,
[k],
4
);

k++;

}

}

snap(`Completed pass for digit place ${place}`,[],3);

place*=10;

}

}

/* HEAP SORT */

if(type==='heap'){

function heapify(size,i){

let largest=i;
let L=2*i+1;
let R=2*i+2;

if(L<size){

snap(
`Compare parent ${a[largest]} with left child ${a[L]}`,
[largest,L],
5
);

if(a[L]>a[largest])largest=L;

}

if(R<size){

snap(
`Compare current largest with right child ${a[R]}`,
[largest,R],
5
);

if(a[R]>a[largest])largest=R;

}

if(largest!==i){

[a[i],a[largest]]=[a[largest],a[i]];

snap('Restore max-heap property by swapping',[i,largest],6);

heapify(size,largest);

}

}

for(let i=Math.floor(n/2)-1;i>=0;i--)
heapify(n,i);

snap('Max heap built',[],0);

for(let end=n-1;end>0;end--){

[a[0],a[end]]=[a[end],a[0]];

snap(
`Move maximum ${a[end]} to the sorted end`,
[0,end],
2,
Array.from({length:n-end},(_,k)=>end+k)
);

heapify(end,0);

}

}

snap(
'Array is sorted',
[],
0,
Array.from({length:n},(_,i)=>i)
);

return ev;

}

/* Actual metric-counting implementations */

function sortWithMetrics(type,input){

let a=input.slice();

let m={
comparisons:0,
swaps:0,
assignments:0
};

let events=[];

const record=(note,ix=[])=>
events.push({
arr:a.slice(),
note,
indices:ix
});

const swap=(i,j)=>{

if(i===j)return;

[a[i],a[j]]=[a[j],a[i]];

m.swaps++;
m.assignments+=3;

record('Swap',[i,j]);

};

let n=a.length;

/* Bubble Sort */

if(type==='bubble'){

for(let i=0;i<n-1;i++){

let swapped=false;

for(let j=0;j<n-i-1;j++){

m.comparisons++;

record('Compare',[j,j+1]);

if(a[j]>a[j+1]){

swap(j,j+1);

swapped=true;

}

}

if(!swapped)break;

}

}

/* Selection Sort */

if(type==='selection'){

for(let i=0;i<n-1;i++){

let min=i;

for(let j=i+1;j<n;j++){

m.comparisons++;

record('Compare',[j,min]);

if(a[j]<a[min])min=j;

}

if(min!==i)swap(i,min);

}

}

/* Insertion Sort */

if(type==='insertion'){

for(let i=1;i<n;i++){

let j=i;

while(j>0){

m.comparisons++;

record('Compare',[j-1,j]);

if(a[j-1]>a[j]){

swap(j-1,j);

j--;

}
else break;

}

}

}

/* Merge Sort Array */

if(type==='merge'){

function mg(l,r){

if(l>=r)return;

let mid=(l+r)>>1;

mg(l,mid);
mg(mid+1,r);

let L=a.slice(l,mid+1);
let R=a.slice(mid+1,r+1);

m.assignments+=L.length+R.length;

let i=0,j=0,k=l;

while(i<L.length&&j<R.length){

m.comparisons++;

a[k++]=L[i]<=R[j]?L[i++]:R[j++];

m.assignments++;

record('Merge write',[k-1]);

}

while(i<L.length){

a[k++]=L[i++];

m.assignments++;

record('Copy',[k-1]);

}

while(j<R.length){

a[k++]=R[j++];

m.assignments++;

record('Copy',[k-1]);

}

}

mg(0,n-1);

}

/* Linked List Merge Sort */

if(type==='linked'){

let nodes=input.map(v=>({data:v,next:null}));

nodes.forEach((x,i)=>
x.next=nodes[i+1]||null
);

let head=nodes[0]||null;

function split(h){

let slow=h;
let fast=h.next;

while(fast&&fast.next){

slow=slow.next;
fast=fast.next.next;

}

let second=slow.next;

slow.next=null;

return second;

}

function merge(l,r){

let dummy={next:null};
let tail=dummy;

while(l&&r){

m.comparisons++;

if(l.data<=r.data){

tail.next=l;
l=l.next;

}
else{

tail.next=r;
r=r.next;

}

tail=tail.next;

m.assignments++;

record('Relink nodes');

}

tail.next=l||r;

m.assignments++;

return dummy.next;

}

function ms(h){

if(!h||!h.next)return h;

let second=split(h);

return merge(ms(h),ms(second));

}

head=ms(head);

a=[];

while(head){

a.push(head.data);

head=head.next;

m.assignments++;

}

record('Copy sorted linked-list values');

}

/* Quick Sort */

if(type==='quick'){

function part(l,r){

let pivot=a[r];
let i=l-1;

for(let j=l;j<r;j++){

m.comparisons++;

record('Compare with pivot',[j,r]);

if(a[j]<pivot){

i++;

swap(i,j);

}

}

swap(i+1,r);

return i+1;

}

function qs(l,r){

if(l<r){

let p=part(l,r);

qs(l,p-1);
qs(p+1,r);

}

}

qs(0,n-1);

}

/* Radix Sort */

if(type==='radix'){

let max=Math.max(...a);
let place=1;

while(Math.floor(max/place)>0){

let queues=Array.from({length:10},()=>[]);

for(let i=0;i<n;i++){

let digit=Math.floor(a[i]/place)%10;

queues[digit].push(a[i]);

m.assignments++;

record('Queue enqueue',[i]);

}

let k=0;

for(let d=0;d<10;d++){

while(queues[d].length){

a[k]=queues[d].shift();

m.assignments++;

record('Queue dequeue',[k]);

k++;

}

}

place*=10;

}

}

/* Heap Sort */

if(type==='heap'){

function heapify(size,i){

let largest=i;
let L=2*i+1;
let R=2*i+2;

if(L<size){

m.comparisons++;

if(a[L]>a[largest])largest=L;

}

if(R<size){

m.comparisons++;

if(a[R]>a[largest])largest=R;

}

if(largest!==i){

swap(i,largest);

heapify(size,largest);

}

}

for(let i=Math.floor(n/2)-1;i>=0;i--)
heapify(n,i);

for(let end=n-1;end>0;end--){

swap(0,end);

heapify(end,0);

}

}

return{
array:a,
metrics:m,
events
};

}

function updateMetrics(m){

$('mComparisons').textContent=m.comparisons.toLocaleString();
$('mSwaps').textContent=m.swaps.toLocaleString();
$('mAssignments').textContent=m.assignments.toLocaleString();

$('mTotal').textContent=(
m.comparisons+m.swaps+m.assignments
).toLocaleString();

}

function setOriginal(arr){

original=arr.slice();

$('arraySummary').textContent=
`${arr.length} values · ${arr.slice(0,18).join(', ')}${arr.length>18?' …':''}`;

$('compareInput').value=arr.join(', ');
$('customArray').value=arr.join(', ');

renderBars($('playBars'),original);

playBase=original.slice();
playEvents=[];
playPos=0;

playMetrics={
comparisons:0,
swaps:0,
assignments:0
};

updateMetrics(playMetrics);

$('playStatus').textContent=
'Array ready. Select an algorithm and press Play.';

}

function randomValues(n){

return Array.from(
{length:n},
()=>Math.floor(Math.random()*100)+1
);

}

function parseInput(s){

let a=s.split(/[ ,;]+/).filter(Boolean).map(Number);

if(
!a.length||
a.some(x=>!Number.isInteger(x)||x<1||x>1000)||
a.length>500
)
throw Error('Enter 1–500 whole numbers between 1 and 1000.');

return a;

}

function preparePlay(){

stopPlay();

let type=algorithms[Number($('playAlgo').value)].id;

let result=sortWithMetrics(type,original);

playBase=original.slice();

playEvents=result.events;

playPos=0;

playMetrics={
comparisons:0,
swaps:0,
assignments:0
};

updateMetrics(playMetrics);

renderBars($('playBars'),playBase);

$('playComplexity').textContent=
`Best ${algorithms[Number($('playAlgo').value)].best} · Average ${algorithms[Number($('playAlgo').value)].avg} · Worst ${algorithms[Number($('playAlgo').value)].worst}`;

$('playStatus').textContent=
`Ready: ${playEvents.length} recorded operations.`;

}

function showPlay(){

if(!playEvents.length)return;

let e=playEvents[
Math.min(playPos,playEvents.length-1)
];

renderBars(
$('playBars'),
e.arr,
e.indices||[]
);

$('playStatus').textContent=
`Step ${Math.min(playPos+1,playEvents.length)} / ${playEvents.length}: ${e.note}`;

let partial={
comparisons:0,
swaps:0,
assignments:0
};

for(let i=0;i<=playPos&&i<playEvents.length;i++){

let note=playEvents[i].note;

if(note==='Compare')
partial.comparisons++;

else if(note==='Swap'){

partial.swaps++;
partial.assignments+=3;

}

else if(
note==='Merge write'||
note==='Copy'||
note==='Relink nodes'||
note==='Copy sorted linked-list values'||
note==='Queue enqueue'||
note==='Queue dequeue'
)
partial.assignments++;

}

playMetrics=partial;

updateMetrics(partial);

}

function stopPlay(){

if(playTimer){

clearInterval(playTimer);
playTimer=null;

}

}

function stepPlay(){

if(!playEvents.length)
preparePlay();

if(playPos<playEvents.length-1){

playPos++;

showPlay();

}
else{

stopPlay();

$('playStatus').textContent='Sorting animation complete.';

}

}

$('playAlgo').onchange=preparePlay;

$('randomArray').onclick=()=>{

let n=Math.max(
2,
Math.min(100,Number($('arraySize').value)||18)
);

$('arraySize').value=n;

setOriginal(randomValues(n));

preparePlay();

};

$('playNew').onclick=()=>{
$('randomArray').click();
};

$('applyArray').onclick=()=>{

try{

setOriginal(parseInput($('customArray').value));

$('arraySize').value=original.length;

preparePlay();

}
catch(e){

$('playStatus').textContent=e.message;

}

};

$('playStart').onclick=()=>{

if(!playEvents.length)
preparePlay();

if(playPos>=playEvents.length-1)
playPos=0;

stopPlay();

let delay=1100-Number($('speed').value)*95;

playTimer=setInterval(()=>{

if(playPos>=playEvents.length-1){

stopPlay();

$('playStatus').textContent='Sorting animation complete.';

return;

}

stepPlay();

},delay);

};

$('playStep').onclick=stepPlay;

$('playPause').onclick=stopPlay;

$('playReset').onclick=()=>{

stopPlay();

playPos=0;

showPlay();

if(!playEvents.length)
renderBars($('playBars'),original);

};

$('speed').oninput=()=>{

$('speedText').textContent=$('speed').value+' / 10';

if(playTimer)
$('playStart').click();

};

$('compareRandom').onclick=()=>{

$('compareInput').value=randomValues(16).join(', ');

};

function runComparison(){

try{

let input=parseInput($('compareInput').value);

let ids=[
...$('compareChecks').querySelectorAll('input:checked')
].map(x=>Number(x.value));

if(ids.length<2||ids.length>7)
throw Error('Choose between 2 and 7 algorithms.');

compareResults=ids.map(i=>{

let a=algorithms[i];

let t0=performance.now();

let r=sortWithMetrics(a.id,input);

let time=performance.now()-t0;

return{
algo:a,
...r,
time
};

});

$('compareGrid').innerHTML=compareResults.map((r,i)=>`

<div class="compare-card">

<h3>${r.algo.name}</h3>

<div class="visual-area" id="cmp${i}"></div>

<div class="compare-stats">

<span>Comparisons <b>${r.metrics.comparisons}</b></span>

<span>Swaps <b>${r.metrics.swaps}</b></span>

<span>Assignments <b>${r.metrics.assignments}</b></span>

<span>Time <b>${r.time.toFixed(3)} ms</b></span>

</div>

</div>

`).join('');

compareResults.forEach((r,i)=>
renderBars(
$('cmp'+i),
r.array,
[],
r.array.map((_,j)=>j)
)
);

$('compareTable').innerHTML=`

<table class="results">

<thead>
<tr>
<th>Algorithm</th>
<th>Comparisons</th>
<th>Swaps</th>
<th>Assignments</th>
<th>Total operations</th>
<th>Execution time</th>
</tr>
</thead>

<tbody>

${compareResults.map(r=>`

<tr>

<td>${r.algo.name}</td>

<td>${r.metrics.comparisons}</td>

<td>${r.metrics.swaps}</td>

<td>${r.metrics.assignments}</td>

<td>${r.metrics.comparisons+r.metrics.swaps+r.metrics.assignments}</td>

<td>${r.time.toFixed(3)} ms</td>

</tr>

`).join('')}

</tbody>

</table>

`;

}

catch(e){

$('compareTable').textContent=e.message;

}

}

$('runCompare').onclick=runComparison;

/* Initialize */

renderLessonCards();

selectLesson(0);

setOriginal(original);

preparePlay();

</script>

</body>
</html>
