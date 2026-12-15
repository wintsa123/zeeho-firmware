// 功能：速率变更时从上到下预演整棵子树：记录当前 core 的 new_rate、new_parent 和 new_parent_index 并清空子树判断指针，若新父与当前父不同则标记新父的待重算指针；随后遍历 children，逐个调用 clk_hw_ops->recalc_rate（若存在）推算子时钟新速率并递归计算更低层级，把结果暂存到 new_rate（core+0x28）。
// 名称：clk_calc_subtree
// 地址：0xc054d450
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_calc_subtree(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;

  *(undefined4 *)(param_1 + 0x28) = param_2;
  *(int *)(param_1 + 0x2c) = param_3;
  *(char *)(param_1 + 0x1d) = (char)param_4;
  *(undefined4 *)(param_1 + 0x30) = 0;
  if ((param_3 != 0) && (*(int *)(param_1 + 0x10) != param_3)) {
    *(int *)(param_3 + 0x30) = param_1;
  }
  for (piVar2 = *(int **)(param_1 + 0x54); (piVar2 != (int *)0x0 && (piVar2 + -0x16 != (int *)0x0));
      piVar2 = (int *)*piVar2) {
    uVar1 = param_2;
    if (*(code **)(piVar2[-0x15] + 0x20) != (code *)0x0) {
      uVar1 = (**(code **)(piVar2[-0x15] + 0x20))(piVar2[-0x14],param_2);
    }
    piVar2[-0xc] = uVar1;
    clk_calc_subtree(piVar2 + -0x16,uVar1,0,0,param_4);
  }
  return;
}
