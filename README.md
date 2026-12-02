# LBYARCH-x86-to-C-interface-programming-project

## Repository Link:
https://github.com/Elaine-Papa/LBYARCH-x86-to-C-interface-programming-project

## HOW TO USE
Run CMD and input projectBat.bat, then input your vector size.

## I. Analysis
With a vector size of 29, we have the following output:
```
Input vector size n: 29
ASM runtime
Run 0   : 1.178828
Run 1   : 1.288960
Run 2   : 1.300945
Run 3   : 1.201962
Run 4   : 1.216085
Run 5   : 1.285627
Run 6   : 1.189144
Run 7   : 1.236757
Run 8   : 1.222838
Run 9   : 1.282555
Run 10   : 1.308288
Run 11   : 1.296142
Run 12   : 1.228271
Run 13   : 1.197204
Run 14   : 1.192711
Run 15   : 1.278147
Run 16   : 1.182926
Run 17   : 1.267108
Run 18   : 1.195001
Run 19   : 1.237424

C runtime
Run 0   : 2.205311
Run 1   : 2.179145
Run 2   : 2.172063
Run 3   : 2.023429
Run 4   : 2.196053
Run 5   : 2.133790
Run 6   : 2.289477
Run 7   : 2.277959
Run 8   : 2.393718
Run 9   : 2.647169
Run 10   : 2.289652
Run 11   : 2.440527
Run 12   : 2.098740
Run 13   : 2.375129
Run 14   : 2.455689
Run 15   : 2.406630
Run 16   : 2.338711
Run 17   : 2.539109
Run 18   : 2.526819
Run 19   : 2.631087

==========================================
ASM stats
sdotA: 53686984391.920609  |  Avg runtime: 1.239346 s
C stats
sdotC: 53686984391.920609  |  Avg runtime: 2.331010 s

Both equal output; no discrepancies
s==========================================
```
All the vectors contained 9.99999 for easier input and tracking of result.

Through this we can observe that the code ran in assembly is faster than the one that ran in C.

## II. & III. Screenshots
Since the correctness check of the C code and the ASM code is the same, we will just provide one screenshot for both of them.
<img width="547" height="905" alt="image" src="https://github.com/user-attachments/assets/3c305f0d-57fd-431e-b026-4294128a170a" />

## IV. Video
https://drive.google.com/file/d/1nRvXZStNKMZluRidHKzxEH85COxcs8-L/view?usp=sharing
