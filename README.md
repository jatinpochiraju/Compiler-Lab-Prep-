# Compiler Design Lab – Experiments 9 to 12

# Exp 9: Shift Reduce Parser

## Sample Input
Enter no. of productions: 1  
S->aSb  
Enter input: ab  

## Sample Output
Stack   Input   Action  
$a      b$      Shift a  
$ab     $       Shift b  
$S      $       Reduce S->aSb  
$S      $       Accept  


# Exp 10: LR(0) Items (Closure)

## Sample Input
Enter number of productions: 2  
S->AB  
A->a  

## Sample Output
LR(0) Items:  
S'->.S  
S->AB  
A->a  


# Exp 11: Intermediate Code Representation

## Sample Input
Enter number of expressions: 2  

+ a b t1  
* t1 c t2  

## Sample Output

--- QUADRUPLE REPRESENTATION ---  
Op  Arg1 Arg2 Result  
+   a    b    t1  
*   t1   c    t2  

--- TRIPLE REPRESENTATION ---  
Index   Op  Arg1 Arg2  
0       +   a    b  
1       *   t1   c  

--- INDIRECT TRIPLE REPRESENTATION ---  
Pointer Statement  
0       (0)  
1       (1)  


# Exp 12: Simple Code Generation

## Sample Input
Enter the expression: a=b+c  

## Sample Output

--- Generated Code ---  
MOV b, R0  
ADD c, R0  
MOV R0, a  
