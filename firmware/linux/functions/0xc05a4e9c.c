// 功能：在 sg 文件私有请求链表中查找已完成的请求：关中断遍历链表，匹配状态为 0x100 且请求标记符合条件的请求，将其标记为已取回并返回指针。
// 名称：sg_get_rq_mark
// 地址：0xc05a4e9c
// 组件：Linux
// 反编译器：Ghidra 12.2

int sg_get_rq_mark(int param_1,int param_2)

{
  int *piVar1;

  disableIRQinterrupts();
  piVar1 = *(int **)(param_1 + 0x40);
  while( true ) {
    if (piVar1 == (int *)(param_1 + 0x40)) {
      return 0;
    }
    if ((*(short *)((int)piVar1 + 0xc6) == 0x100) && ((param_2 == -1 || (piVar1[0x12] == param_2))))
    break;
    piVar1 = (int *)*piVar1;
  }
  *(undefined1 *)((int)piVar1 + 199) = 2;
  return (int)piVar1;
}
