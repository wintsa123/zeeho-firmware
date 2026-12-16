// 功能：速率变更预演：若 clk_hw_ops->recalc_rate 存在则用硬件重新推算目标速率，向该 core 的 notifier 发送 PRE_RATE_CHANGE 事件（若返回值表示不接受则停止）；把推算速率向下递归传递给所有子时钟完成预检。
// 名称：__clk_speculate_rates
// 地址：0xc054d940
// 组件：Linux
// 反编译器：Ghidra 12.2

void __clk_speculate_rates(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;

  pcVar2 = *(code **)(*(int *)(param_1 + 4) + 0x20);
  if (pcVar2 != (code *)0x0) {
    param_2 = (*pcVar2)(*(undefined4 *)(param_1 + 8));
  }
  if ((*(int *)(param_1 + 100) != 0) &&
     (iVar1 = __clk_notify(param_1,1,*(undefined4 *)(param_1 + 0x20),param_2,param_4),
     iVar1 << 0x10 < 0)) {
    return;
  }
  piVar3 = *(int **)(param_1 + 0x54);
  while (((piVar3 != (int *)0x0 && (piVar3 + -0x16 != (int *)0x0)) &&
         (iVar1 = __clk_speculate_rates(piVar3 + -0x16,param_2), -1 < iVar1 << 0x10))) {
    piVar3 = (int *)*piVar3;
  }
  return;
}
