// 功能：递归更新时钟核心卡及其所有子时钟的孤儿状态：先把当前 core+0x38 的孤儿标志字节写成 param_2，再沿 core->children 链表（偏移 0x54）对每个子节点递归执行同样操作。
// 名称：clk_core_update_orphan_status
// 地址：0xc054d3bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_core_update_orphan_status(int param_1,undefined4 param_2)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x54);
  *(char *)(param_1 + 0x38) = (char)param_2;
  for (; (piVar1 != (int *)0x0 && (piVar1 + -0x16 != (int *)0x0)); piVar1 = (int *)*piVar1) {
    clk_core_update_orphan_status(piVar1 + -0x16,param_2);
  }
  return;
}
