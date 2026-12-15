// 功能：重新计算时钟精度：初始精度取父 core 的 accuracy（parent+0x4c，无父则为 0）；若 ops->recalc_accuracy（+0x3c）存在则调用它（传 core->hw）并把返回值写入 core->accuracy（+0x4c）；随后递归对 children 链表（core+0x54 起始，节点偏移 -0x16 字）中每个子时钟调用本函数刷新精度。
// 名称：__clk_recalc_accuracies
// 地址：0xc054d38c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __clk_recalc_accuracies(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  int *piVar3;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x4c);
  }
  pcVar2 = *(code **)(*(int *)(param_1 + 4) + 0x3c);
  if (pcVar2 == (code *)0x0) {
    *(undefined4 *)(param_1 + 0x4c) = uVar1;
  }
  else {
    uVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 0x4c) = uVar1;
  }
  for (piVar3 = *(int **)(param_1 + 0x54); (piVar3 != (int *)0x0 && (piVar3 + -0x16 != (int *)0x0));
      piVar3 = (int *)*piVar3) {
    __clk_recalc_accuracies(piVar3 + -0x16);
  }
  return;
}
