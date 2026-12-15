// 功能：释放 clk 句柄：持 clk_prepare_lock 从 core 的 clk 链表摘除，清空哨兵字段，解锁后 kfree 释放句柄
// 名称：__clk_free_clk
// 地址：0xc054ec70
// 组件：Linux
// 反编译器：Ghidra 12.2

void __clk_free_clk(int param_1)

{
  int *piVar1;
  int iVar2;

  clk_prepare_lock();
  iVar2 = *(int *)(param_1 + 0x14);
  piVar1 = *(int **)(param_1 + 0x18);
  *piVar1 = iVar2;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 4) = piVar1;
  }
  *(undefined4 *)(param_1 + 0x14) = 0x100;
  *(undefined4 *)(param_1 + 0x18) = 0x200;
  clk_prepare_unlock();
  kfree(param_1);
  return;
}
