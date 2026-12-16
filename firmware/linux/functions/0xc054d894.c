// 功能：重算时钟速率并递归子树：若 clk_hw_ops->recalc_rate 存在则由硬件给出新速率，否则继承 core->parent->rate（无父则 0），写回 core->rate（+0x20）；旧速率与新速率不同且注册了 notifier 时调用 __clk_notify 通知，随后沿 children 递归重算所有子时钟。
// 名称：__clk_recalc_rates
// 地址：0xc054d894
// 组件：Linux
// 反编译器：Ghidra 12.2

void __clk_recalc_rates(int param_1,int param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  int *piVar3;
  undefined4 uVar4;

  uVar4 = *(undefined4 *)(param_1 + 0x20);
  uVar1 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x20);
  }
  pcVar2 = *(code **)(*(int *)(param_1 + 4) + 0x20);
  if (pcVar2 != (code *)0x0) {
    uVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  if (*(int *)(param_1 + 100) != 0 && param_2 != 0) {
    __clk_notify(param_1,param_2,uVar4,uVar1);
  }
  for (piVar3 = *(int **)(param_1 + 0x54); (piVar3 != (int *)0x0 && (piVar3 + -0x16 != (int *)0x0));
      piVar3 = (int *)*piVar3) {
    __clk_recalc_rates(piVar3 + -0x16,param_2);
  }
  return;
}
