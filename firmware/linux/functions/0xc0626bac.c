// 功能：NAPI 看门狗定时器回调：检查 NAPI 状态，若其仍处于调度中且未禁用则抬升 NET_RX softirq，防止轮询长期挂起导致收包饥饿。
// 名称：napi_watchdog
// 地址：0xc0626bac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 napi_watchdog(int param_1)

{
  int *piVar1;
  uint uVar2;

  if (*(int *)(param_1 + -0xc) == 0) {
    return 0;
  }
  if (-1 < *(int *)(param_1 + -0x20) << 0x1e) {
    disableIRQinterrupts();
    uVar2 = *(uint *)(param_1 + -0x20);
    *(uint *)(param_1 + -0x20) = uVar2 | 1;
    piVar1 = DAT_c08345c4;
    if (-1 < (int)(uVar2 << 0x1f)) {
      disableIRQinterrupts();
      DAT_c08345c4 = (int *)(param_1 + -0x28);
      *(undefined4 **)(param_1 + -0x28) = &DAT_c08345c0;
      *(int **)(param_1 + -0x24) = piVar1;
      *piVar1 = param_1 + -0x28;
      __raise_softirq_irqoff(3);
    }
  }
  return 0;
}
