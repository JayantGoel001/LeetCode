<h2><a href="https://leetcode.com/problems/minimum-lights-to-illuminate-a-road/?envType=daily-question&envId=2026-12-28&status=NOT_STARTED&page=1&difficulty=EASY&sorting=W3sic29ydE9yZGVyIjoiREVTQ0VORElORyIsIm9yZGVyQnkiOiJBQ19SQVRFIn1d">4330. Minimum Lights to Illuminate a Road</a></h2><h3>Medium</h3><hr><p>You are given an integer array <code>lights</code> of length <code>n</code>, representing positions 0 through <code>n - 1</code> on a road.</p>

<p>For each position <code>i</code>:</p>

<ul>
	<li>If <code>lights[i] = v</code>, where <code>v &gt; 0</code>, there is a working bulb at position <code>i</code> that <strong>illuminates</strong> every position from <code>max(0, i - v)</code> to <code>min(n - 1, i + v)</code>, inclusive.</li>
	<li>If <code>lights[i] = 0</code>, there is no working bulb at position <code>i</code>.</li>
</ul>

<p>A position is <strong>visible</strong> if it is illuminated by <strong>at least</strong> one working bulb.</p>

<p>You may install <strong>additional</strong> bulbs at <strong>any</strong> positions. Each additional bulb installed at position <code>j</code> <strong>illuminates</strong> positions from <code>max(0, j - 1)</code> to <code>min(n - 1, j + 1)</code>, inclusive.</p>

<p>Return the minimum number of additional bulbs required to make <strong>every</strong> position on the road visible.</p>

<p>&nbsp;</p>
<p><strong class="example">Example 1:</strong></p>

<div class="example-block">
<p><strong>Input:</strong> <span class="example-io">lights = [0,0,0,0]</span></p>

<p><strong>Output:</strong> <span class="example-io">2</span></p>

<p><strong>Explanation:</strong></p>

<p>One optimal placement is:</p>

<ul>
	<li>Install an additional bulb at position 1, illuminating positions <code>[0, 1, 2]</code>.</li>
	<li>Install an additional bulb at position 3, illuminating positions <code>[2, 3]</code>.</li>
</ul>

<p>Therefore, the minimum number of additional bulbs required is 2.</p>
</div>

<p><strong class="example">Example 2:</strong></p>

<div class="example-block">
<p><strong>Input:</strong> <span class="example-io">lights = [0,0,0,2,0]</span></p>

<p><strong>Output:</strong> <span class="example-io">1</span></p>

<p><strong>Explanation:</strong></p>

<ul>
	<li>Since <code>lights[3] = 2</code>, the working bulb at position 3 illuminates positions <code>[1, 2, 3, 4]</code>.</li>
	<li>Installing an additional bulb at position 1 illuminates positions <code>[0, 1, 2]</code>, making every position visible.</li>
	<li>Therefore, the minimum number of additional bulbs required is 1.</li>
</ul>
</div>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>1 &lt;= n == lights.length &lt;= 10<sup>5</sup></code></li>
	<li><code>0 &lt;= lights[i] &lt;= n</code></li>
</ul>
