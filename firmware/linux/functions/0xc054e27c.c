// 功能：递归清理未使用时钟：先处理 children 所有子节点；若 flags 位 12（CLK_OPS_PARENT_ENABLE）置位，临时 clk_core_prepare_enable 父时钟以访问寄存器；持 enable 锁检查 enable_count 为 0 且未设置 CLK_IGNORE_UNUSED（flags 位 3），若 ops->is_enabled（+0x18）存在且返回真，则调用 ops+0x1c（disable_unused）或退化ops+0x14（disable）关闭硬件；解锁后若曾临时启用父时钟则 clk_core_disable_unprepare 恢复。
// 名称：clk_disable_unused_subtree
// 地址：0xc054e27c
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_disable_unused_subtree(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;

  for (piVar4 = *(int **)(param_1 + 0x54); (piVar4 != (int *)0x0 && (piVar4 + -0x16 != (int *)0x0));
      piVar4 = (int *)*piVar4) {
    clk_disable_unused_subtree(piVar4 + -0x16);
  }
  if (*(int *)(param_1 + 0x34) << 0x13 < 0) {
    clk_core_prepare_enable(*(undefined4 *)(param_1 + 0x10));
  }
  uVar1 = clk_enable_lock();
  if ((((*(int *)(param_1 + 0x3c) == 0) && (-1 < *(int *)(param_1 + 0x34) << 0x1c)) &&
      (pcVar3 = *(code **)(*(int *)(param_1 + 4) + 0x18), pcVar3 != (code *)0x0)) &&
     (iVar2 = (*pcVar3)(*(undefined4 *)(param_1 + 8)), iVar2 != 0)) {
    pcVar3 = *(code **)(*(int *)(param_1 + 4) + 0x1c);
    if ((pcVar3 != (code *)0x0) ||
       (pcVar3 = *(code **)(*(int *)(param_1 + 4) + 0x14), pcVar3 != (code *)0x0)) {
      (*pcVar3)(*(undefined4 *)(param_1 + 8));
    }
  }
  clk_enable_unlock(uVar1);
  if (*(int *)(param_1 + 0x34) << 0x13 < 0) {
    clk_core_disable_unprepare(*(undefined4 *)(param_1 + 0x10));
    return;
  }
  return;
}
