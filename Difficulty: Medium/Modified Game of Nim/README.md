<h2><a href="https://www.geeksforgeeks.org/problems/variation-in-nim-game4317/1">Modified Game of Nim</a></h2><h3>Difficulty Level : Difficulty: Medium</h3><hr><div class="problems_problem_content__Xm_eO" style="--text-color: var(--problem-text-color);"><p><span style="font-size: 14pt;">Given an array <strong>arr[]</strong>. There are two players player1 and player2. A player can choose any of element from an array and remove it. </span></p>
<p><span style="font-size: 14pt;">If the bitwise XOR of all remaining elements equals 0 after removal of the selected element, then that player loses. </span></p>
<p><span style="font-size: 14pt;">Find the winner if player1 starts the game and both players play optimally.&nbsp;</span></p>
<p><span style="font-size: 14pt;"><span style="font-size: 18.6667px;">Return 1 if player1 wins, else return 2.</span></span></p>
<p><span style="font-size: 14pt;"><strong>Note:</strong> If the XOR of the array is initially 0, then player1 is considered as winner.</span></p>
<p><span style="font-size: 14pt;"><strong>Examples:</strong></span></p>
<pre><span style="font-size: 14pt;"><strong>Input:</strong> arr[] = [3, 3, 2]
<strong>Output:</strong> 2
<strong>Explanation:</strong> Optimal removal of values are 3, 2, 3 sequentially. Then the array is empty. So player2 wins.</span></pre>
<pre><span style="font-size: 14pt;"><strong>Input:</strong> arr[] = [3, 3]
<strong>Output:</strong> 1
<strong>Explanation:</strong> Since the XOR of an array is already 0, player1 wins.</span></pre></div><br><p><span style=font-size:18px><strong>Topic Tags : </strong><br><code>Bit Magic</code>&nbsp;<code>Game Theory</code>&nbsp;