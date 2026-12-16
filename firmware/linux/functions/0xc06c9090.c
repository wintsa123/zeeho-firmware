// 功能：从 klist 中移除节点并同步等待完成：在栈上注册 klist_remove 等待项挂入全局等待链表，调用 klist_put(node,1) 标记删除并递减引用，然后循环 schedule() 直到被 klist_dec_and_del 唤醒(标志置1)，最后清除等待标志返回。
// 名称：klist_remove
// 地址：0xc06c9090
// 组件：Linux
// 反编译器：Ghidra 12.2

void klist_remove(undefined4 param_1)

{
  int *piVar1;
  undefined1 auStack_28 [4];
  int iStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;

  iStack_24 = (int)DAT_c0833eb0;
  uStack_18 = *(undefined4 *)(((uint)auStack_28 & 0xffffe000) + 0xc);
  iStack_14 = 0;
  piVar1 = (int *)((int)DAT_c0833eb0 + 4);
  DAT_c0833eb0 = &iStack_24;
  *piVar1 = (int)&iStack_24;
  puStack_20 = &DAT_c0833eb0;
  uStack_1c = param_1;
  klist_put(param_1,1);
  **(undefined4 **)(((uint)auStack_28 & 0xffffe000) + 0xc) = 2;
  if (iStack_14 == 0) {
    do {
      schedule();
      **(undefined4 **)(((uint)auStack_28 & 0xffffe000) + 0xc) = 2;
    } while (iStack_14 == 0);
  }
  **(undefined4 **)(((uint)auStack_28 & 0xffffe000) + 0xc) = 0;
  return;
}
