// 功能：判断工作队列是否拥塞：按 CPU 或 unbound 选择 pwq，返回该 pwq 池的活跃链表是否非空，供 flush/内存回收路径参考。
// 名称：workqueue_congested
// 地址：0xc042a508
// 组件：Linux
// 反编译器：Ghidra 12.2

bool workqueue_congested(undefined4 param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_2 + 0x80) << 0x1e < 0) {
    iVar1 = *(int *)(param_2 + 0x88);
  }
  else {
    iVar1 = *(int *)(param_2 + 0x84);
  }
  return (int *)(iVar1 + 0x58) != *(int **)(iVar1 + 0x58);
}
