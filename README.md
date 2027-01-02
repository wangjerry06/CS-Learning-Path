# CS-Learning-Path

我的 CS 学习路径记录仓库 —— 以**每天刷 LeetCode** 为主线，按日期归档代码、思路笔记和踩坑记录。

主语言 **C++**，配合 C/C++ 语言课的学习进度。

## 目录结构

```
CS-Learning-Path/
├── 2026/                      # 按「年/月/日」归档，一天一个目录
│   ├── 09/
│   │   ├── 21/
│   │   │   ├── leetcode1768.cpp  # LeetCode 1768. Merge Strings Alternately
│   │   │   └── 2026-09-21.md  # 当天笔记
│   │   ├── 22/
│   │   │   ├── leetcode28.cpp  # LeetCode 28. Find the Index of the First Occurrence in a String
│   │   │   ├── leetcode389.cpp  # LeetCode 389. Find the Difference
│   │   │   ├── leetcode459.cpp  # LeetCode 459. Repeated Substring Pattern
│   │   │   └── 2026-09-22.md  # 当天笔记
│   │   ├── 23/
│   │   │   ├── leetcode283.cpp  # LeetCode 283. Move Zeroes
│   │   │   └── 2026-09-23.md  # 当天笔记
│   │   ├── 24/
│   │   │   ├── leetcode1502.cpp  # LeetCode 1502. Can Make Arithmetic Progression From Sequence
│   │   │   ├── leetcode1822.cpp  # LeetCode 1822. Sign of the Product of an Array
│   │   │   └── 2026-09-24.md  # 当天笔记
│   │   ├── 25/
│   │   │   ├── leetcode896.cpp  # LeetCode 896. Monotonic Array
│   │   │   └── 2026.09.25.md  # 当天笔记
│   │   ├── 26/
│   │   │   ├── leetcode13.cpp  # LeetCode 13. Roman to Integer
│   │   │   ├── lectrue-reverse.cpp  # 讲义练习：链表逆序（先建表，再按索引倒着回填）
│   │   │   └── 2026.09.26.md  # 当天笔记
│   │   ├── 27/
│   │   │   ├── leetcode58.cpp  # LeetCode 58. Length of Last Word
│   │   │   ├── leetcode206.cpp  # LeetCode 206. Reverse Linked List
│   │   │   └── 2026-09-27.md  # 当天笔记
│   │   ├── 28/
│   │   │   ├── 2026-09-28.md  # 当天笔记
│   │   │   └── 链表十大经典算法/  # 按专题建子目录
│   │   │       ├── 链表十大经典算法.md  # 专题闯关手册（十题清单）
│   │   │       ├── leetcode141.cpp  # LeetCode 141. Linked List Cycle
│   │   │       ├── leetcode142.cpp  # LeetCode 142. Linked List Cycle II
│   │   │       ├── leetcode206.cpp  # LeetCode 206. Reverse Linked List
│   │   │       └── leetcode876.cpp  # LeetCode 876. Middle of the Linked List
│   │   ├── 29/
│   │   │   ├── 2026-09-29.md  # 当天笔记
│   │   │   └── 链表十大算法第二天/
│   │   │       ├── 链表十大经典算法_副本.md  # 专题手册（副本）
│   │   │       ├── leetcode21.cpp  # LeetCode 21. Merge Two Sorted Lists
│   │   │       ├── leetcode21_raii.cpp  # 21 的 RAII 版（List 管家类 + 自动析构）
│   │   │       └── leetcode23.cpp  # LeetCode 23. Merge k Sorted Lists
│   │   └── 30/
│   │       ├── 2026-09-30.md  # 当天笔记
│   │       └── 链表十大经典算法第三天/
│   │           ├── 链表十大经典算法_副本2.md  # 专题手册（副本 2）
│   │           ├── leetcode19.cpp  # LeetCode 19. Remove Nth Node From End of List
│   │           ├── leetcode160.cpp  # LeetCode 160. Intersection of Two Linked Lists
│   │           └── leetcode160_fixed.cpp  # 160 修复版（带 FIX 注释对照）
│   ├── 10/
│   │   ├── 01/
│   │   │   ├── 2026-10-01.md  # 当天笔记
│   │   │   └── 2026-10-01/
│   │   │       ├── 链表十大经典算法_副本3.md  # 专题手册（副本 3，十题全部 Done）
│   │   │       ├── leetcode234.cpp  # LeetCode 234. Palindrome Linked List
│   │   │       └── leetcode25.cpp  # LeetCode 25. Reverse Nodes in k-Group
│   │   ├── 02/
│   │   │   ├── leetcode682.cpp  # LeetCode 682. Baseball Game
│   │   │   ├── leetcode709.cpp  # LeetCode 709. To Lower Case
│   │   │   └── 2026.10.02.md  # 当天笔记
│   │   ├── 03/
│   │   │   ├── leetcode1275.cpp  # LeetCode 1275. Find Winner on a Tic Tac Toe Game
│   │   │   ├── leetcode657.cpp  # LeetCode 657. Robot Return to Origin
│   │   │   └── 2026.10.03.md  # 当天笔记
│   │   ├── 04/
│   │   │   ├── leetcode1041.cpp  # LeetCode 1041. Robot Bounded In Circle
│   │   │   ├── leetcode1672.cpp  # LeetCode 1672. Richest Customer Wealth
│   │   │   └── 2026-10-04.md  # 当天笔记
│   │   ├── 05/
│   │   │   ├── leetcode54.cpp  # LeetCode 54. Spiral Matrix
│   │   │   ├── leetcode1572.cpp  # LeetCode 1572. Matrix Diagonal Sum
│   │   │   └── 2026-10-05.md  # 当天笔记
│   │   ├── 06/
│   │   │   ├── leetcode73.cpp  # LeetCode 73. Set Matrix Zeroes
│   │   │   ├── leetcode860.cpp  # LeetCode 860. Lemonade Change
│   │   │   ├── leetcode1491.cpp  # LeetCode 1491. Average Salary Excluding the Minimum and Maximum Salary
│   │   │   └── leetcode1523.cpp  # LeetCode 1523. Count Odd Numbers in an Interval Range
│   │   ├── 07/
│   │   │   ├── 2026-10-07.md  # 当天笔记
│   │   │   ├── leetcode976.cpp  # LeetCode 976. Largest Perimeter Triangle
│   │   │   ├── leetcode976_fixed.cpp  # 976 修正版（先排序 + 用 int 索引，避免 size_t 下溢）
│   │   │   ├── leetcode1232.cpp  # LeetCode 1232. Check If It Is a Straight Line
│   │   │   ├── leetcode1232_fixed.cpp  # 1232 修正版（交叉相乘判共线，避开除法）
│   │   │   └── binary_decimal_convert.cpp  # 二进制 <-> 十进制互转示例（手动/bitset/to_chars/from_chars）
│   │   ├── 08/
│   │   │   ├── 2026-10-08.md  # 当天笔记
│   │   │   ├── leetcode43.cpp  # LeetCode 43. Multiply Strings
│   │   │   └── leetcode67.cpp  # LeetCode 67. Add Binary
│   │   ├── 09/
│   │   │   ├── leetcode50.cpp  # LeetCode 50. Pow(x, n)
│   │   │   └── 2026-10-09.md  # 当天笔记
│   │   ├── 10/
│   │   │   ├── leetcode2.cpp  # LeetCode 2. Add Two Numbers
│   │   │   ├── leetcode445.cpp  # LeetCode 445. Add Two Numbers II
│   │   │   └── 2026-10-10.md  # 当天笔记
│   │   ├── 11/
│   │   │   └── leetcode1.cpp  # LeetCode 1. Two Sum
│   │   ├── 12/
│   │   │   ├── 2026-10-12.md  # 当天笔记
│   │   │   ├── leetcode49.cpp  # LeetCode 49. Group Anagrams（含自测 check() 用例）
│   │   │   └── leetcode128.cpp  # LeetCode 128. Longest Consecutive Sequence
│   │   ├── 13/
│   │   │   ├── 2026-10-13.md  # 当天笔记
│   │   │   └── leetcode11.cpp  # LeetCode 11. Container With Most Water
│   │   ├── 14/
│   │   │   ├── 2026-10-14.md  # 当天笔记
│   │   │   ├── leetcode15.cpp  # LeetCode 15. 3Sum
│   │   │   └── leetcode303.cpp  # LeetCode 303. Range Sum Query - Immutable
│   │   ├── 15/
│   │   │   ├── leetcode3.cpp  # LeetCode 3. Longest Substring Without Repeating Characters
│   │   │   └── leetcode42.cpp  # LeetCode 42. Trapping Rain Water
│   │   ├── 16/
│   │   │   └── leetcode438.cpp  # LeetCode 438. Find All Anagrams in a String
│   │   ├── 17/
│   │   │   └── leetcode560.cpp  # LeetCode 560. Subarray Sum Equals K
│   │   ├── 18/
│   │   │   ├── leetcode239.cpp  # LeetCode 239. Sliding Window Maximum
│   │   │   └── 2026-10-18.md  # 当天笔记
│   │   ├── 19/
│   │   │   └── LCR170.cpp     # LCR 170. 交易逆序对的总数
│   │   ├── 20/
│   │   │   ├── leetcode88.cpp  # LeetCode 88. Merge Sorted Array
│   │   │   └── leetcode20.cpp  # LeetCode 20. Valid Parentheses（栈匹配）
│   │   ├── 21/
│   │   │   ├── leetcode26.cpp  # LeetCode 26. Remove Duplicates from Sorted Array
│   │   │   ├── leetcode27.cpp  # LeetCode 27. Remove Element
│   │   │   ├── leetcode150.cpp  # LeetCode 150. Evaluate Reverse Polish Notation
│   │   │   ├── leetcode1_two_pointers.cpp  # LeetCode 1. Two Sum（排序 + 双指针；另一种解法）
│   │   │   └── LCR170_merge.cpp  # LCR 170. 交易逆序对的总数（归并统计逆序对，复写）
│   │   ├── 22/
│   │   │   ├── leetcode53.cpp  # LeetCode 53. Maximum Subarray（递归版，从末尾往前推以 i 结尾的最大和）
│   │   │   └── leetcode53better.cpp  # 53 的分治写法（Status 四元组 pushUp 合并）
│   │   ├── 23/
│   │   │   └── leetcode80.cpp  # LeetCode 80. Remove Duplicates from Sorted Array II
│   │   ├── 24/
│   │   │   ├── leetcode104.cpp  # LeetCode 104. Maximum Depth of Binary Tree
│   │   │   ├── leetcode226.cpp  # LeetCode 226. Invert Binary Tree
│   │   │   ├── leetcode700.cpp  # LeetCode 700. Search in a Binary Search Tree
│   │   │   ├── leetcode98.cpp  # LeetCode 98. Validate Binary Search Tree
│   │   │   ├── leetcode701.cpp  # LeetCode 701. Insert into a Binary Search Tree（ACM 输入版）
│   │   │   └── leetcode701_fixed.cpp  # 701 修正版（1-based 哨兵 + 迭代下降）
│   │   ├── 25/
│   │   │   └── leetcode169.cpp  # LeetCode 169. Majority Element
│   │   ├── 26/
│   │   │   ├── leetcode21.cpp  # LeetCode 21. Merge Two Sorted Lists（链式递归版，复写）
│   │   │   ├── leetcode50.cpp  # LeetCode 50. Pow(x, n)（快速幂递归，复写；负数指数转 long long）
│   │   │   ├── leetcode100.cpp  # LeetCode 100. Same Tree
│   │   │   ├── leetcode121.cpp  # LeetCode 121. Best Time to Buy and Sell Stock（维护历史最低价）
│   │   │   ├── leetcode189.cpp  # LeetCode 189. Rotate Array（三次 reverse）
│   │   │   └── leetcode912.cpp  # LeetCode 912. Sort an Array（手写快排，取中位为 pivot）
│   │   ├── 27/
│   │   │   └── leetcode200.cpp  # LeetCode 200. Number of Islands（DFS 淹没岛屿）
│   │   ├── 28/
│   │   │   ├── leetcode122.cpp  # LeetCode 122. Best Time to Buy and Sell Stock II（贪心，累加所有上涨区间）
│   │   │   └── leetcode55.cpp  # LeetCode 55. Jump Game（维护最远可达下标）
│   │   ├── 29/
│   │   │   ├── leetcode45.cpp  # LeetCode 45. Jump Game II（按层贪心，走到当前层边界才计数）
│   │   │   └── leetcode274.cpp  # LeetCode 274. H-Index（排序后从高位往下数，遇不满足即停）
│   │   ├── 30/
│   │   │   └── leetcode380.cpp  # LeetCode 380. Insert Delete GetRandom O(1)（vector + 哈希表，删除时与末尾换位）
│   │   └── 31/
│   │       └── leetcode238.cpp  # LeetCode 238. Product of Array Except Self（前缀/后缀乘积；分类讨论 0 的个数）
│   ├── 11/
│   │   ├── 01/
│   │   │   └── leetcode134.cpp  # LeetCode 134. Gas Station（贪心：段内累计为负就换起点，欠账单独记账）
│   │   ├── 02/
│   │   │   └── leetcode135.cpp  # LeetCode 135. Candy（分发糖果；两次扫描取 L/R 各自满足一侧的较大值）
│   │   ├── 03/
│   │   │   └── leetcode12.cpp  # LeetCode 12. Integer to Roman（贪心查表，从 1000 到 1 逐档减）
│   │   ├── 04/
│   │   │   ├── leetcode14.cpp  # LeetCode 14. Longest Common Prefix（纵向扫描，逐列比对所有串）
│   │   │   └── leetcode14v2.cpp  # 14 的分治版（左右各求 LCP，再两两求公共前缀合并）
│   │   ├── 05/
│   │   │   ├── leetcode151.cpp  # LeetCode 151. Reverse Words in a String（istringstream 切词 + vector 倒序拼接）
│   │   │   └── leetcode151v2.cpp  # 151 的原地版（先压掉多余空格，再整串反转、逐词反转）
│   │   ├── 06/
│   │   │   └── leetcode6.cpp  # LeetCode 6. ZigZag Conversion（按行收集，触顶触底掉头）
│   │   ├── 07/
│   │   │   └── leetcode125.cpp  # LeetCode 125. Valid Palindrome（双指针 + 原地转小写，跳过非字母数字）
│   │   ├── 08/
│   │   │   └── leetcode392.cpp  # LeetCode 392. Is Subsequence（双指针贪心，s 走完即真）
│   │   ├── 09/
│   │   │   └── leetcode167.cpp  # LeetCode 167. Two Sum II - Input Array Is Sorted（相向双指针，和小于目标左移、大于目标右移）
│   │   ├── 10/
│   │   │   └── leetcode209.cpp  # LeetCode 209. Minimum Size Subarray Sum（分治：跨中点部分用双指针滑动窗口，O(n log n)）
│   │   ├── 11/
│   │   │   ├── leetcode68.cpp  # LeetCode 68. Text Justification（贪心定每行单词数 + 均分空格，余数从左侧间隙起各多给一个）
│   │   │   └── leetcode68(official).cpp  # 68 的官方题解对照版（blank/join 两个辅助函数，分两段 join 再拼接）
│   │   ├── 12/
│   │   │   ├── leetcode30.cpp  # LeetCode 30. Substring with Concatenation of All Words（按 w 取模分 offset，每组内定长滑窗 + 词频计数）
│   │   │   └── leetcode76.cpp  # LeetCode 76. Minimum Window Substring（同向双指针，cnt 记已达标的字符种类数）
│   │   ├── 13/
│   │   │   └── leetcode36.cpp  # LeetCode 36. Valid Sudoku（行/列/宫三个 9×9 计数表，一次遍历同时查重）
│   │   ├── 14/
│   │   │   └── leetcode48.cpp  # LeetCode 48. Rotate Image（先沿主对角线转置，再把每行左右翻转）
│   │   ├── 15/
│   │   │   └── leetcode289.cpp  # LeetCode 289. Game of Life（用 2/3 标记状态变化：活转死记 2、死转活记 3，第二遍扫还原）
│   │   ├── 16/
│   │   │   ├── leetcode205.cpp  # LeetCode 205. Isomorphic Strings（双向哈希表：s→t 与 t→s 各查一遍，防多对一）
│   │   │   └── leetcode383.cpp  # LeetCode 383. Ransom Note（magazine 建字符计数表，逐字符扣减，缺了就 false）
│   │   ├── 17/
│   │   │   ├── leetcode202.cpp  # LeetCode 202. Happy Number（递归 + unordered_set 记已见数，撞环即假，是 1 即真）
│   │   │   └── leetcode290.cpp  # LeetCode 290. Word Pattern（istringstream 切词，双向哈希表：字符→词与词→字符各查一遍）
│   │   ├── 18/
│   │   │   ├── leetcode219.cpp  # LeetCode 219. Contains Duplicate II（哈希表记每个数的最近下标，距离超出 k 就刷新成当前下标）
│   │   │   └── leetcode228.cpp  # LeetCode 228. Summary Ranges（双指针找连续段，单元素段只写一个数，多元素写 a->b）
│   │   ├── 19/
│   │   │   └── leetcode56.cpp  # LeetCode 56. Merge Intervals（先按左端排序，再用 tail 往右吞并：只要下一个左端不超过当前最右端点就合并）
│   │   ├── 20/
│   │   │   ├── leetcode57.cpp  # LeetCode 57. Insert Interval（一次遍历，hasInsert 标记是否已插入：遇上第一个右端超过新区间左端的旧区间就并入并向右吞并，走完还没插就补在末尾）
│   │   │   ├── leetcode57(fail).cpp  # 57 的失败版对照（分支把「未插入」与「已插入」交错处理，漏掉新区间落在末尾的情况）
│   │   │   └── leetcode452.cpp  # LeetCode 452. Minimum Number of Arrows to Burst Balloons（按左端排序，每簇维护左右端交集：左取 max、右取 min，交集空了才开新簇，簇数即最少箭数）
│   │   ├── 21/
│   │   │   └── leetcode20.cpp  # LeetCode 20. Valid Parentheses（栈：左括号入栈，右括号与栈顶比对，匹配就弹出，不匹配或空栈即 false，走完栈空才算通过）
│   │   ├── 22/
│   │   │   ├── leetcode71.cpp  # LeetCode 71. Simplify Path（按 / 切词，"." 跳过、".." 弹栈、其余入栈，最后逐段拼回 /a/b 形式）
│   │   │   └── leetcode71(fail).cpp  # 71 的失败版对照（逐字符 deque 状态机："/../" 把 deque 弹空后再 back() 直接 SEGV，".." 也没真正弹栈）
│   │   ├── 23/
│   │   │   ├── leetcode150.cpp  # LeetCode 150. Evaluate Reverse Polish Notation（栈：不是四则运算符就当数字 stoi 入栈，是运算符就先弹右操作数再弹左操作数，算完压回）
│   │   │   ├── leetcode155.cpp  # LeetCode 155. Min Stack（手写链表，每个节点自带"入栈时到它的最小值" minVal，push 时与栈顶 minVal 取 min，pop 直接摘头并 delete）
│   │   │   └── leetcode155(simple).cpp  # 155 的简化版（双栈同步：数据栈 + 最小栈，最小栈先垫 INT_MAX，每次 push min(旧栈顶, 新值)，pop 两边一起弹）
│   │   ├── 24/
│   │   │   └── leetcode307.cpp  # LeetCode 307. Range Sum Query - Mutable（线段树：build 建树、change 沿路径改并回溯重算、range 分三种情况——全在左、全在右、跨中点各查一半相加；节点编号从 1 起，避免 node*2 在 0 处撞上父节点自己）
│   │   ├── 25/
│   │   │   └── leetcode138.cpp  # LeetCode 138. Copy List with Random Pointer（哈希表记忆化 DFS：遇到 map 里没登记过的节点就 new 副本并登记，再递归 next 与 random，靠 map 保证每个节点只复制一次、random 指向的副本能对上号）
│   │   ├── 26/
│   │   │   └── leetcode92.cpp  # LeetCode 92. Reverse Linked List II（dummy 哨兵走到 left 前驱、再走到 right 端点，把区间尾巴切断后整段 reverse，再用尾节点缝回后继；dummy 让 left==1 不需要特判）
│   │   ├── 27/
│   │   │   └── leetcode224.cpp  # LeetCode 224. Basic Calculator（数字、运算符、括号统一转字符串压进一个栈，遇到 ')' 先 pop 掉再递归算内层、算完 pop '(' 把结果转回字符串压栈；累加时按「栈顶运算符在数字左边 → 决定当前数字正负号」处理，避开倒序读栈的右结合陷阱。数字解析 substr(start, i-start) 只切当前这一段；全程 long long 累加、出口强转 int，防中途中溢出）
│   │   ├── 28/
│   │   │   └── leetcode82.cpp  # LeetCode 82. Remove Duplicates from Sorted List II（dummy 哨兵挂在 head 前，prev 只在确认「下一个节点不重复」后才前移；一旦 cur 与 cur->next 同值就记下该值，把整段同值节点连删干净再接回 prev->next，删完不移动 prev，留着再校验下一个）
│   │   ├── 29/
│   │   │   └── leetcode61.cpp  # LeetCode 61. Rotate List（先把整条链串成环、边走边用 unordered_map 记下第 i 个节点，k%=n 后在「第 n-k 个节点」处断环，新头取第 n-k+1 个；k%n==0 直接返回原链，空链或 k==0 入口提前 return）
│   │   └── 30/
│   │       └── leetcode86.cpp  # LeetCode 86. Partition List（dummy 哨兵挂在 head 前当 p 的前驱，另起一条 tail 空链专门收「>= x」的节点：扫到就把它从原链上摘下接到 tail 后面、q 跟着前移，否则 p 自己往前走；原链只留「< x」的节点，扫完把 tail 那条链整条接在原链尾巴上，两段各自保序）
│   └── 12/
│       ├── 01/
│       │   └── leetcode146.cpp  # LeetCode 146. LRU Cache（dummy 哨兵当链头、tail 指针始终指向最近使用的节点，vector 按 key 直存节点指针做 O(1) 定位；get 命中就把该节点从链上摘下来接到 tail 后面，put 命中只改值再挪到 tail，未命中且容量已满则先删 dummy.next（真正的最久未用）并清掉它的索引、再追加新节点。deletor 里按「被删节点是不是尾」分别维护 tail，摘链与 delete 一步做完；只有链表一个节点时 tail 退回 dummy）
│       ├── 02/
│       │   └── leetcode101.cpp  # LeetCode 101. Symmetric Tree（递归配对：check(L,R) 先两个出口兜空节点——都空为真、一空一不空为假，再比当前两节点值，最后外侧配外侧 check(L->left,R->right) 与内侧配内侧 check(L->right,R->left) 用 && 串起来；根节点自身那条对称轴不进递归，只把 root->left 与 root->right 交给 check）
│       ├── 03/
│       │   └── leetcode105.cpp  # LeetCode 105. Construct Binary Tree from Preorder and Inorder Traversal（递归三参定位：build(pre,in,p,l,n) 里 p 指子树根在前序中的位置、l 指该子树在中序中的起点、n 是该子树节点数；先 new 出根 pre[p]，再在 inorder[l..l+n) 里线性找它的位置得到左子树大小 k，左子树传 (p+1, l, k)、右子树传 (p+1+k, l+1+k, n-1-k)。n==0 是唯一出口，空树与空孩子都靠它兜住）
│       ├── 04/
│       │   └── leetcode106.cpp  # LeetCode 106. Construct Binary Tree from Inorder and Postorder Traversal（与 105 同一套三参骨架，只把「根在哪」换了个方向：根取后序本段末位 post[p+n-1] 而不是段首；找到左子树大小 k 后，左子树传 (p, l, k)——后序起点不动，因为左子树恰好占本段后序最前面 k 个，右子树才是 (p+k, l+k+1, n-k-1)。n==0 兜空）
│       ├── 05/
│       │   └── leetcode117.cpp  # LeetCode 117. Populating Next Right Pointers in Each Node II（按层 BFS 两段式：deque q 里只放当前这一层的节点，成员 k 记本层节点数；每轮 _connect 先 pop 出 k 个，第一个当 p，每 pop 一个就把它的左右孩子 push_back 到队尾、同时用 t 累加孩子个数，并把 p->next 依次指向本层下一个，本层最后一个 p->next=NULL，收尾 k=t 把「下一层有多少个」交给下一轮。空树入口直接 return，最后一层 t==0 队空自然停）
│       ├── 06/
│       │   └── leetcode114.cpp  # LeetCode 114. Flatten Binary Tree to Linked List（逆后序一趟：flatTree(root,tail) 先递归展平右子树、再递归展平左子树，回头把 root->right 指向已经接好的 tail、root->left 置空、再把 tail 前移到 root——从后往前接，每层返回时 tail 恰好是「本层之后所有节点串成的右链头」；flatten 只负责把 tail 置空后调入口，空树由 root==nullptr 出口兜住）
│       ├── 07/
│       │   ├── leetcode112.cpp  # LeetCode 112. Path Sum（向下传累积和：pathSum(root, prevSum) 只在叶子判 prevSum+root->val 是否等于 target，非叶只把 sum 往两个孩子传；成员 res 当旗标，入口先置 false 并用 res==true 做短路出口，空树直接返回 false）
│       │   └── leetcode129.cpp  # LeetCode 129. Sum Root to Leaf Numbers（同款骨架，把「加法累积」换成「十进制拼接」：sum=prevSum*10+root->val，到叶子把这条路的值累加进 res 再 return，非叶继续往下传；入口 res=0，空树由 root==nullptr 出口兜住返回 0）
│       ├── 08/
│       │   └── leetcode124.cpp  # LeetCode 124. Binary Tree Maximum Path Sum（递归返回「单臂最大增益」upSum=root->val+max(max(L,0),max(R,0))，只挑一边好让父节点接上；双臂穿过根的 throughSum=root->val+max(L,0)+max(R,0) 只用来打擂台更新成员 mSum，不往上传；mSum 初值 INT_MIN 防全负树被 0 冒充答案）
│       ├── 09/
│       │   └── leetcode173.cpp  # LeetCode 173. Binary Search Tree Iterator（中序迭代器：构造时 updateSt(root) 把整条左链压栈，栈顶就是当前最小；next() 取栈顶、pop、再对它的右子树调 updateSt——压的正是右子树的最左链，这是中序「左-根-右」的程序化推进；hasNext 只看栈空与否。每次 next 均摊 O(1)，额外空间 O(h)）
│       ├── 10/
│       │   └── leetcode222.cpp  # LeetCode 222. Count Complete Tree Nodes（先沿左链量高度 h，节点数必落在 [2^(h-1), 2^h-1]；对最后一层的 1-indexed 位置 k∈[1,2^(h-1)] 二分：exist(root,h,k) 把 k 换算成堆下标 N=2^(h-1)+k-1，再从第 h-2 位往第 0 位逐位读（0 走左、1 走右）看这个叶子在不在；找到最大的可行 k 就 return 2^(h-1)-1+k。空树入口直接 return 0 兜住 0 节点，h==1 时路径循环不进入、恒真）
│       ├── 11/
│       │   └── leetcode236.cpp  # LeetCode 236. Lowest Common Ancestor of a Binary Tree（后序计数：dfs 返回「这棵子树里 p/q 一共命中几个」，左右子树各自给 l、r，再看根本身是否等于 p 或 q；sum==2 且成员 res 仍为空就记下——后序保证第一个凑到 2 的是最深的汇合点，上层再算照样是 2，靠 res==nullptr 只认第一次）
│       ├── 12/
│       │   └── leetcode199.cpp  # LeetCode 199. Binary Tree Right Side View（先右后左的 DFS，参数 n 记当前深度、从 1 起；res.size() < n 说明这一层还没有人报到，那就把当前节点的值 push 进去——右子树优先保证每层第一个访问到的就是最右侧节点，之后的同层节点 size 已达标自动跳过；入口先 res.clear() 清掉上一次调用的残留）
│       ├── 13/
│       │   └── leetcode637.cpp  # LeetCode 637. Average of Levels in Binary Tree（层序 BFS：外层 while 每轮正好吃完整整一层，n 是「本层人数」、m 是「下一层人数」且每轮重置为 0——不是沿用 n 往上累加；每轮 sum/n 出本层均值后 n=m，末层孩子数为 0 时 n=0 自然收敛。sum 用 double 累加，宽层 4096 个 2^31 也不回绕）
│       ├── 14/
│       │   └── leetcode102.cpp  # LeetCode 102. Binary Tree Level Order Traversal（层序 BFS：deque 当队列，每轮先 n=q.size() 把本层人数定住，vector<int> level(n) 预分配，循环 n 次取队首记值、pop_front、左右孩子非空才入队，整层收完再 push_back；空树在入口 if(root==nullptr) 直接 return 空结果，前面那句 q.push_back(root) 塞进的 nullptr 不会被读到）
│       ├── 15/
│       │   └── leetcode103.cpp  # LeetCode 103. Binary Tree Zigzag Level Order Traversal（锯齿层序：deque 两端配 bool dir 交替读写——dir=true 从队尾吃、孩子先左后右 push_front；dir=false 从队首吃、孩子先右后左 push_back；每轮 n=q.size() 先定住本层人数，吃完 flip dir）
│       ├── 16/
│       │   └── leetcode530.cpp  # LeetCode 530. Minimum Absolute Difference in BST（DFS 后序带回子树最小/最大值 mn、mx：BST 中序有序，最小差值只可能出现在「左子树内部」「根与左子树最大」「根与右子树最小」「右子树内部」四处，边递归边用 min(res, root->val-lmx) / min(res, rmn-root->val) 更新；res 初值 INT_MAX，单节点树返回 INT_MAX）
│       ├── 17/
│       │   └── leetcode230.cpp  # LeetCode 230. Kth Smallest Element in a BST（中序递归 dfs 走 BST：先往左子树找，回头 n++ 计已访问节点数，n==k 时记下 root->val 并返回 true 一路短路；否则再进右子树。返回 bool 让命中后上层不再访问右子树，入口 n=0 重置）
│       ├── 18/
│       │   └── leetcode130.cpp  # LeetCode 130. Surrounded Regions（从四条边上的 'O' 出发 BFS，把与边界连通的 'O' 全标成 'S'；最后扫一遍：'S' 还原成 'O'，剩余的 'O' 改成 'X'）
│       ├── 19/
│       │   └── leetcode133.cpp  # LeetCode 133. Clone Graph（哈希表 m 记「原节点→副本」，递归 dfs 建副本的邻接表；先 m[node]=fresh 登记根再下钻，每个邻居若未登记就先建空副本入表再递归——「先登记，再递归」挡住回边成环的无限递归。入口 m.clear() 清残留）
│       ├── 21/
│       │   └── leetcode399.cpp  # LeetCode 399. Evaluate Division（除法求值；带权无向图：a→b 边权 values[i]、b→a 边权 1/values[i]；每次查询先查两个变量是否在表内，再 DFS 找 target，命中后沿回溯把边权连乘 res*=w，找不到返回 -1.0。vis 和 res 每次查询重置，a==b 得 1.0）
│       ├── 22/
│       │   └── leetcode207.cpp  # LeetCode 207. Course Schedule（课程表；拓扑排序 Kahn：graph[v[1]].push_back(v[0]) 建「修完先修课才能修的课」图，indegree 记每门课还差几门先修；入度 0 的课入队，BFS 弹出后把后继入度减 1，减到 0 即入队；最后 nums 全为 1 才算修得完，有环则剩下的课进不了队）
│       ├── 23/
│       │   └── leetcode210.cpp  # LeetCode 210. Course Schedule II（课程表 II；拓扑排序：反复从 0 扫到 n-1，每轮把「入度为 0 且未访问」的课标 visited、把它的后继入度各减 1 并追加进 res；一轮下来一节课都没新增说明剩下的课成环，直接返回空；直到收满 n 门课返回 res）
│       ├── 24/
│       │   └── leetcode94.cpp  # LeetCode 94. Binary Tree Inorder Traversal（中序遍历：递归 inorder，空节点直接 return，先左子树、再记 root->val、再右子树；结果累到成员 vector<int> res，inorderTraversal 返回它）
│       ├── 25/
│       │   └── leetcode35.cpp  # LeetCode 35. Search Insert Position（搜索插入位置；从下标 0 开始扫，遇到第一个 >= target 的位置就返回，全都小于 target 则返回 nums.size()）
│       ├── 26/
│       │   ├── leetcode909.cpp  # LeetCode 909. Snakes and Ladders（蛇梯棋；BFS 求最少掷骰次数：格子编号 1..n*n，dist 记首次到达步数，队列从 1 出发每次枚举 +1..+6，findPos 把编号换算成蛇形棋盘坐标（偶数行从左到右、奇数行从右到左），踩到蛇或梯就跳到 board 上的目标格，首次到 n*n 即答案）
│       │   └── leetcode909fail.cpp  # 909 的贪心失败尝试：不按步数 BFS，而是每轮尽量往 6 步内最远的格子跳，遇蛇/梯直接改跳目标格；贪心无法保证最少步数，留作对照
│       ├── 27/
│       │   └── leetcode9.cpp  # LeetCode 9. Palindrome Number（回文数；负数直接 false，把 x 逐位拆进 vector，首尾对称两两比较；x=0 时 vector 为空也会返回 true）
│       ├── 28/
│       │   └── leetcode172.cpp  # LeetCode 172. Factorial Trailing Zeroes（阶乘后的零；循环累加 n/5、n/=5，数阶乘里因子 5 的个数，末尾零的个数就由 5 的个数决定）
│       ├── 29/
│       │   ├── leetcode74(O(n+m).cpp  # LeetCode 74. Search a 2D Matrix（搜索二维矩阵；逐行下探 + 行内线性扫：先排除 target < matrix[0][0]，再从第 0 行往下走，停在「下一行首元素 >= target」的那一行为止，再在该行从头线性找。O(n+m) 写法，停行条件用了 < 而非 <= —— target 恰好等于某行首元素时会停在上一行，对拍 20 万例错 6720 例）
│       │   └── leetcode74.cpp  # LeetCode 74. Search a 2D Matrix（搜索二维矩阵；两次二分：dicN 在行首列上二分找「首元素 <= target 的最后一行」（判据 target >= matrix[m+1][0] 走右半），再 dicM 在该行内二分找 target。O(log n + log m)）
│       └── 31/
│           └── leetcode33.cpp  # LeetCode 33. Search in Rotated Sorted Array（搜索旋转排序数组；递归二分：dic 在有序区间内普通二分，com 先看中点在旋转的哪半边——nums[m]>nums[l] 说明左半 [l,m] 有序，target 落在 [nums[l], nums[m]] 就进 dic 否则递归右半；否则右半 [m+1,r] 有序，target 落在 [nums[m+1], nums[r]] 就进 dic 否则递归左半）
├── 2027/                      # 按「年/月/日」归档，一天一个目录
│   └── 01/
│       ├── 01/
│       │   ├── leetcode34.cpp  # LeetCode 34. Find First and Last Position of Element in Sorted Array（在排序数组中查找元素的第一个和最后一个位置；两次独立二分：findL 找第一个 >= target 的位置再校验是否等于 target，findR 用 nums[m+1] <= target 判断右半还有没有目标、否则收左半，各 O(log n)）
│       │   └── leetcode34first.cpp  # LeetCode 34. Find First and Last Position of Element in Sorted Array（首版「二分 + 分治」：dic 先看区间两端是否都已等于 target 就直接收口返回 {l,r}，再看 nums[m+1] > target 进左半、nums[m] < target 进右半，否则目标横跨中点，分别递归左右两半、取左半的第一个与右半的最后一个拼答案）
│       └── 02/
│           └── leetcode153.cpp  # LeetCode 153. Find Minimum in Rotated Sorted Array（寻找旋转排序数组中的最小值；二分递归：dic 在区间 [l,r] 上取中点 m，若 nums[m] >= nums[0] 说明 m 还落在前一段升序里、最小值只能在右半 [m+1,r]，否则最小值在左半 [l,m]（含 m）；l==r 时返回 nums[l]，最后与 nums[0] 取 min 兜住数组未旋转的情况）
├── .vscode/
│   └── tasks.json             # VS Code 构建任务（clang++）
├── .gitignore
└── README.md
```

**约定**

- 按「年/月/日」三级归档：`YYYY/MM/DD/`，月、日一律补零（如 `2026/09/21`）
- 文件名用题目形式：`leetcode<题号>.cpp`
- 只提交**源码和文档**：`.gitignore` 用白名单，可执行文件、`.o`、`.dSYM`、`.DS_Store` 都不会进版本库

## 编译与运行

```bash
cd 2026/09/21
clang++ -std=c++17 -Wall -Wextra -g leetcode1768.cpp -o leetcode1768
./leetcode1768                        # 然后在终端里手动输入
printf 'ab\ncde\n' | ./leetcode1768   # 或者管道喂输入
```

## 进度

| 日期 | 题目 |
|---|---|
| 2026-09-21 | [1768. Merge Strings Alternately](https://leetcode.com/problems/merge-strings-alternately/) |
| 2026-09-22 | [28. Find the Index of the First Occurrence in a String](https://leetcode.com/problems/find-the-index-of-the-first-occurrence-in-a-string/)、[389. Find the Difference](https://leetcode.com/problems/find-the-difference/)、[459. Repeated Substring Pattern](https://leetcode.com/problems/repeated-substring-pattern/) |
| 2026-09-23 | [283. Move Zeroes](https://leetcode.com/problems/move-zeroes/) |
| 2026-09-24 | [1502. Can Make Arithmetic Progression From Sequence](https://leetcode.com/problems/can-make-arithmetic-progression-from-sequence/)、[1822. Sign of the Product of an Array](https://leetcode.com/problems/sign-of-the-product-of-an-array/) |
| 2026-09-25 | [896. Monotonic Array](https://leetcode.com/problems/monotonic-array/) |
| 2026-09-26 | [13. Roman to Integer](https://leetcode.com/problems/roman-to-integer/) |
| 2026-09-27 | [58. Length of Last Word](https://leetcode.com/problems/length-of-last-word/)、[206. Reverse Linked List](https://leetcode.com/problems/reverse-linked-list/) |
| 2026-09-28 | [141. Linked List Cycle](https://leetcode.com/problems/linked-list-cycle/)、[142. Linked List Cycle II](https://leetcode.com/problems/linked-list-cycle-ii/)、[876. Middle of the Linked List](https://leetcode.com/problems/middle-of-the-linked-list/)、[206. Reverse Linked List](https://leetcode.com/problems/reverse-linked-list/)（专题复写） |
| 2026-09-29 | [21. Merge Two Sorted Lists](https://leetcode.com/problems/merge-two-sorted-lists/)、[23. Merge k Sorted Lists](https://leetcode.com/problems/merge-k-sorted-lists/) |
| 2026-09-30 | [19. Remove Nth Node From End of List](https://leetcode.com/problems/remove-nth-node-from-end-of-list/)、[160. Intersection of Two Linked Lists](https://leetcode.com/problems/intersection-of-two-linked-lists/) |
| 2026-10-01 | [234. Palindrome Linked List](https://leetcode.com/problems/palindrome-linked-list/)、[25. Reverse Nodes in k-Group](https://leetcode.com/problems/reverse-nodes-in-k-group/) |
| 2026-10-02 | [682. Baseball Game](https://leetcode.com/problems/baseball-game/)、[709. To Lower Case](https://leetcode.com/problems/to-lower-case/) |
| 2026-10-03 | [1275. Find Winner on a Tic Tac Toe Game](https://leetcode.com/problems/find-winner-on-a-tic-tac-toe-game/)、[657. Robot Return to Origin](https://leetcode.com/problems/robot-return-to-origin/) |
| 2026-10-04 | [1041. Robot Bounded In Circle](https://leetcode.com/problems/robot-bounded-in-circle/)、[1672. Richest Customer Wealth](https://leetcode.com/problems/richest-customer-wealth/) |
| 2026-10-05 | [54. Spiral Matrix](https://leetcode.com/problems/spiral-matrix/)、[1572. Matrix Diagonal Sum](https://leetcode.com/problems/matrix-diagonal-sum/) |
| 2026-10-06 | [73. Set Matrix Zeroes](https://leetcode.com/problems/set-matrix-zeroes/)、[860. Lemonade Change](https://leetcode.com/problems/lemonade-change/)、[1491. Average Salary Excluding the Minimum and Maximum Salary](https://leetcode.com/problems/average-salary-excluding-the-minimum-and-maximum-salary/)、[1523. Count Odd Numbers in an Interval Range](https://leetcode.com/problems/count-odd-numbers-in-an-interval-range/) |
| 2026-10-07 | [976. Largest Perimeter Triangle](https://leetcode.com/problems/largest-perimeter-triangle/)、[1232. Check If It Is a Straight Line](https://leetcode.com/problems/check-if-it-is-a-straight-line/) |
| 2026-10-08 | [43. Multiply Strings](https://leetcode.com/problems/multiply-strings/)、[67. Add Binary](https://leetcode.com/problems/add-binary/) |
| 2026-10-09 | [50. Pow(x, n)](https://leetcode.com/problems/powx-n/) |
| 2026-10-10 | [2. Add Two Numbers](https://leetcode.com/problems/add-two-numbers/)、[445. Add Two Numbers II](https://leetcode.com/problems/add-two-numbers-ii/) |
| 2026-10-11 | [1. Two Sum](https://leetcode.com/problems/two-sum/) |
| 2026-10-12 | [49. Group Anagrams](https://leetcode.com/problems/group-anagrams/)、[128. Longest Consecutive Sequence](https://leetcode.com/problems/longest-consecutive-sequence/) |
| 2026-10-13 | [11. Container With Most Water](https://leetcode.com/problems/container-with-most-water/) |
| 2026-10-14 | [15. 3Sum](https://leetcode.com/problems/3sum/)、[303. Range Sum Query - Immutable](https://leetcode.com/problems/range-sum-query-immutable/) |
| 2026-10-15 | [3. Longest Substring Without Repeating Characters](https://leetcode.com/problems/longest-substring-without-repeating-characters/)、[42. Trapping Rain Water](https://leetcode.com/problems/trapping-rain-water/) |
| 2026-10-16 | [438. Find All Anagrams in a String](https://leetcode.com/problems/find-all-anagrams-in-a-string/) |
| 2026-10-17 | [560. Subarray Sum Equals K](https://leetcode.com/problems/subarray-sum-equals-k/) |
| 2026-10-18 | [239. Sliding Window Maximum](https://leetcode.com/problems/sliding-window-maximum/) |
| 2026-10-19 | [LCR 170. 交易逆序对的总数](https://leetcode.cn/problems/shu-zu-zhong-de-ni-xu-dui-lcof/) |
| 2026-10-20 | [88. Merge Sorted Array](https://leetcode.com/problems/merge-sorted-array/)、[20. Valid Parentheses](https://leetcode.com/problems/valid-parentheses/) |
| 2026-10-21 | [26. Remove Duplicates from Sorted Array](https://leetcode.com/problems/remove-duplicates-from-sorted-array/)、[27. Remove Element](https://leetcode.com/problems/remove-element/)、[150. Evaluate Reverse Polish Notation](https://leetcode.com/problems/evaluate-reverse-polish-notation/)、[1. Two Sum](https://leetcode.com/problems/two-sum/)、[LCR 170. 交易逆序对的总数](https://leetcode.cn/problems/shu-zu-zhong-de-ni-xu-dui-lcof/)（归并复写） |
| 2026-10-22 | [53. Maximum Subarray](https://leetcode.com/problems/maximum-subarray/) |
| 2026-10-23 | [80. Remove Duplicates from Sorted Array II](https://leetcode.com/problems/remove-duplicates-from-sorted-array-ii/) |
| 2026-10-24 | [104. Maximum Depth of Binary Tree](https://leetcode.com/problems/maximum-depth-of-binary-tree/)、[226. Invert Binary Tree](https://leetcode.com/problems/invert-binary-tree/)、[700. Search in a Binary Search Tree](https://leetcode.com/problems/search-in-a-binary-search-tree/)、[98. Validate Binary Search Tree](https://leetcode.com/problems/validate-binary-search-tree/)、[701. Insert into a Binary Search Tree](https://leetcode.com/problems/insert-into-a-binary-search-tree/) |
| 2026-10-25 | [169. Majority Element](https://leetcode.com/problems/majority-element/) |
| 2026-10-26 | [21. Merge Two Sorted Lists](https://leetcode.com/problems/merge-two-sorted-lists/)、[50. Pow(x, n)](https://leetcode.com/problems/powx-n/)、[100. Same Tree](https://leetcode.com/problems/same-tree/)、[121. Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/)、[189. Rotate Array](https://leetcode.com/problems/rotate-array/)、[912. Sort an Array](https://leetcode.com/problems/sort-an-array/) |
| 2026-10-27 | [200. Number of Islands](https://leetcode.com/problems/number-of-islands/) |
| 2026-10-28 | [122. Best Time to Buy and Sell Stock II](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-ii/)、[55. Jump Game](https://leetcode.com/problems/jump-game/) |
| 2026-10-29 | [45. Jump Game II](https://leetcode.com/problems/jump-game-ii/)、[274. H-Index](https://leetcode.com/problems/h-index/) |
| 2026-10-30 | [380. Insert Delete GetRandom O(1)](https://leetcode.com/problems/insert-delete-getrandom-o1/) |
| 2026-10-31 | [238. Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self/) |
| 2026-11-01 | [134. Gas Station](https://leetcode.com/problems/gas-station/) |
| 2026-11-02 | [135. Candy](https://leetcode.com/problems/candy/) |
| 2026-11-03 | [12. Integer to Roman](https://leetcode.com/problems/integer-to-roman/) |
| 2026-11-04 | [14. Longest Common Prefix](https://leetcode.com/problems/longest-common-prefix/) |
| 2026-11-05 | [151. Reverse Words in a String](https://leetcode.com/problems/reverse-words-in-a-string/) |
| 2026-11-06 | [6. ZigZag Conversion](https://leetcode.com/problems/zigzag-conversion/) |
| 2026-11-07 | [125. Valid Palindrome](https://leetcode.com/problems/valid-palindrome/) |
| 2026-11-08 | [392. Is Subsequence](https://leetcode.com/problems/is-subsequence/) |
| 2026-11-09 | [167. Two Sum II - Input Array Is Sorted](https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/) |
| 2026-11-10 | [209. Minimum Size Subarray Sum](https://leetcode.com/problems/minimum-size-subarray-sum/) |
| 2026-11-11 | [68. Text Justification](https://leetcode.com/problems/text-justification/) |
| 2026-11-12 | [30. Substring with Concatenation of All Words](https://leetcode.com/problems/substring-with-concatenation-of-all-words/)、[76. Minimum Window Substring](https://leetcode.com/problems/minimum-window-substring/) |
| 2026-11-13 | [36. Valid Sudoku](https://leetcode.com/problems/valid-sudoku/) |
| 2026-11-14 | [48. Rotate Image](https://leetcode.com/problems/rotate-image/) |
| 2026-11-15 | [289. Game of Life](https://leetcode.com/problems/game-of-life/) |
| 2026-11-16 | [205. Isomorphic Strings](https://leetcode.com/problems/isomorphic-strings/)、[383. Ransom Note](https://leetcode.com/problems/ransom-note/) |
| 2026-11-17 | [202. Happy Number](https://leetcode.com/problems/happy-number/)、[290. Word Pattern](https://leetcode.com/problems/word-pattern/) |
| 2026-11-18 | [219. Contains Duplicate II](https://leetcode.com/problems/contains-duplicate-ii/)、[228. Summary Ranges](https://leetcode.com/problems/summary-ranges/) |
| 2026-11-19 | [56. Merge Intervals](https://leetcode.com/problems/merge-intervals/) |
| 2026-11-20 | [57. Insert Interval](https://leetcode.com/problems/insert-interval/)、[452. Minimum Number of Arrows to Burst Balloons](https://leetcode.com/problems/minimum-number-of-arrows-to-burst-balloons/) |
| 2026-11-21 | [20. Valid Parentheses](https://leetcode.com/problems/valid-parentheses/) |
| 2026-11-22 | [71. Simplify Path](https://leetcode.com/problems/simplify-path/) |
| 2026-11-23 | [150. Evaluate Reverse Polish Notation](https://leetcode.com/problems/evaluate-reverse-polish-notation/)、[155. Min Stack](https://leetcode.com/problems/min-stack/) |
| 2026-11-24 | [307. Range Sum Query - Mutable](https://leetcode.com/problems/range-sum-query-mutable/) |
| 2026-11-25 | [138. Copy List with Random Pointer](https://leetcode.com/problems/copy-list-with-random-pointer/) |
| 2026-11-26 | [92. Reverse Linked List II](https://leetcode.com/problems/reverse-linked-list-ii/) |
| 2026-11-27 | [224. Basic Calculator](https://leetcode.com/problems/basic-calculator/) |
| 2026-11-28 | [82. Remove Duplicates from Sorted List II](https://leetcode.com/problems/remove-duplicates-from-sorted-list-ii/) |
| 2026-11-29 | [61. Rotate List](https://leetcode.com/problems/rotate-list/) |
| 2026-11-30 | [86. Partition List](https://leetcode.com/problems/partition-list/) |
| 2026-12-01 | [146. LRU Cache](https://leetcode.com/problems/lru-cache/) |
| 2026-12-02 | [101. Symmetric Tree](https://leetcode.com/problems/symmetric-tree/) |
| 2026-12-03 | [105. Construct Binary Tree from Preorder and Inorder Traversal](https://leetcode.com/problems/construct-binary-tree-from-preorder-and-inorder-traversal/) |
| 2026-12-04 | [106. Construct Binary Tree from Inorder and Postorder Traversal](https://leetcode.com/problems/construct-binary-tree-from-inorder-and-postorder-traversal/) |
| 2026-12-05 | [117. Populating Next Right Pointers in Each Node II](https://leetcode.com/problems/populating-next-right-pointers-in-each-node-ii/) |
| 2026-12-06 | [114. Flatten Binary Tree to Linked List](https://leetcode.com/problems/flatten-binary-tree-to-linked-list/) |
| 2026-12-07 | [112. Path Sum](https://leetcode.com/problems/path-sum/)、[129. Sum Root to Leaf Numbers](https://leetcode.com/problems/sum-root-to-leaf-numbers/) |
| 2026-12-08 | [124. Binary Tree Maximum Path Sum](https://leetcode.com/problems/binary-tree-maximum-path-sum/) |
| 2026-12-09 | [173. Binary Search Tree Iterator](https://leetcode.com/problems/binary-search-tree-iterator/) |
| 2026-12-10 | [222. Count Complete Tree Nodes](https://leetcode.com/problems/count-complete-tree-nodes/) |
| 2026-12-11 | [236. Lowest Common Ancestor of a Binary Tree](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree/) |
| 2026-12-12 | [199. Binary Tree Right Side View](https://leetcode.com/problems/binary-tree-right-side-view/) |
| 2026-12-13 | [637. Average of Levels in Binary Tree](https://leetcode.com/problems/average-of-levels-in-binary-tree/) |
| 2026-12-14 | [102. Binary Tree Level Order Traversal](https://leetcode.com/problems/binary-tree-level-order-traversal/) |
| 2026-12-15 | [103. Binary Tree Zigzag Level Order Traversal](https://leetcode.com/problems/binary-tree-zigzag-level-order-traversal/) |
| 2026-12-16 | [530. Minimum Absolute Difference in BST](https://leetcode.com/problems/minimum-absolute-difference-in-bst/) |
| 2026-12-17 | [230. Kth Smallest Element in a BST](https://leetcode.com/problems/kth-smallest-element-in-a-bst/) |
| 2026-12-18 | [130. Surrounded Regions](https://leetcode.com/problems/surrounded-regions/) |
| 2026-12-19 | [133. Clone Graph](https://leetcode.com/problems/clone-graph/) |
| 2026-12-21 | [399. Evaluate Division](https://leetcode.com/problems/evaluate-division/) |
| 2026-12-22 | [207. Course Schedule](https://leetcode.com/problems/course-schedule/) |
| 2026-12-23 | [210. Course Schedule II](https://leetcode.com/problems/course-schedule-ii/) |
| 2026-12-24 | [94. Binary Tree Inorder Traversal](https://leetcode.com/problems/binary-tree-inorder-traversal/) |
| 2026-12-25 | [35. Search Insert Position](https://leetcode.com/problems/search-insert-position/) |
| 2026-12-26 | [909. Snakes and Ladders](https://leetcode.com/problems/snakes-and-ladders/) |
| 2026-12-27 | [9. Palindrome Number](https://leetcode.com/problems/palindrome-number/) |
| 2026-12-28 | [172. Factorial Trailing Zeroes](https://leetcode.com/problems/factorial-trailing-zeroes/) |
| 2026-12-29 | [74. Search a 2D Matrix](https://leetcode.com/problems/search-a-2d-matrix/) |
| 2026-12-31 | [33. Search in Rotated Sorted Array](https://leetcode.com/problems/search-in-rotated-sorted-array/) |
| 2027-01-01 | [34. Find First and Last Position of Element in Sorted Array](https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/) |
| 2027-01-02 | [153. Find Minimum in Rotated Sorted Array](https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/) |

## 提交习惯

每天一次提交，message 带上日期和题号：

```
2026-09-21: LeetCode 1768 交替合并字符串
```
