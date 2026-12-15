// 功能：销毁 nfulnl 实例：从哈希链表摘除并置 dying(0xff) 标记，若有待发 skb 则 __nfulnl_flush 刷新，随后 instance_put 递减引用。
// 名称：__instance_destroy
// 地址：0xc064c5c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __instance_destroy(int *param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = *param_1;
  piVar1 = (int *)param_1[1];
  *piVar1 = iVar2;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 4) = piVar1;
  }
  param_1[1] = 0x200;
  *(undefined1 *)(param_1 + 0x14) = 0xff;
  if (param_1[4] != 0) {
    __nfulnl_flush(param_1);
  }
  instance_put(param_1);
  return;
}
