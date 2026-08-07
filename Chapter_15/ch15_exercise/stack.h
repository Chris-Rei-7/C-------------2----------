#ifndef STACK_H
#define STACK_H

#include <stdbool.h> /* 引入 bool, true, false */

/* 清空栈 */
void make_empty(void);

/* 判断栈是否为空 */
bool is_empty(void);

/* 判断栈是否已满 */
bool is_full(void);

/* 压栈 (入栈) */
void push(int i);

/* 弹栈 (出栈)并返回栈顶元素 */
int pop(void);

#endif