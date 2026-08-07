#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "stack.h" /* 拿到栈的名片，准备调用栈功能 */

int main(void) {
    char ch;
    int op1, op2; /* 用来暂存弹出的两个操作数 */

    while (true) {
        printf("Enter an RPN expression: ");
        
        while (true) {
            /* 题干提示：使用 " %c" 可以自动跳过前导空格 */
            scanf(" %c", &ch);

            /* 1. 如果是操作数 (单数字符) */
            if (ch >= '0' && ch <= '9') {
                /* 将字符转为对应的整数值（比如 '5' - '0' = 5）后压栈 */
                push(ch - '0');
            } 
            /* 2. 如果是操作符 */
            else if (ch == '+') {
                op2 = pop(); /* 注意出栈顺序：先出栈的是运算符右边的数 */
                op1 = pop();
                push(op1 + op2);
            } 
            else if (ch == '-') {
                op2 = pop();
                op1 = pop();
                push(op1 - op2);
            } 
            else if (ch == '*') {
                op2 = pop();
                op1 = pop();
                push(op1 * op2);
            } 
            else if (ch == '/') {
                op2 = pop();
                op1 = pop();
                push(op1 / op2);
            } 
            /* 3. 如果是等号，打印结果并准备下一轮 */
            else if (ch == '=') {
                printf("Value of expression: %d\n", pop());
                make_empty(); /* 清空栈 */
                break;        /* 跳出内层循环，重新打印 Enter 提示符 */
            } 
            /* 4. 既不是操作数也不是规定操作符 (例如输入 'q') */
            else {
                exit(EXIT_SUCCESS); /* 正常结束整个程序 */
            }
        }
    }

    return 0;
}