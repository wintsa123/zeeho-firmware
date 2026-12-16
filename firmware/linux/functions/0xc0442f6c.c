// 功能：SRCU 延迟工作处理函数：推进宽限期批次、执行到期回调并重新调度后续工作
// 名称：process_srcu
// 地址：0xc0442f6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void process_srcu(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_98 [128];

  iVar3 = param_1 + -0x20;
  if (*(int *)(param_1 + -0x1c) != iVar3) {
    disableIRQinterrupts();
    if (iVar3 != *(int *)(param_1 + -0x1c)) {
      **(undefined4 **)(param_1 + -0x14) = *(undefined4 *)(param_1 + -0x20);
      uVar2 = *(undefined4 *)(param_1 + -0x1c);
      *(undefined4 *)(param_1 + -0x20) = 0;
      *(int *)(param_1 + -0x1c) = iVar3;
      *(undefined4 *)(param_1 + -0x14) = uVar2;
    }
    enableIRQinterrupts();
  }
  srcu_advance_batches(param_1 + -0x2c,1);
  iVar3 = 10;
  do {
    if (*(undefined4 **)(param_1 + -4) == (undefined4 *)(param_1 + -8)) break;
    puVar1 = *(undefined4 **)(param_1 + -8);
    if (*(undefined4 **)(param_1 + -4) == puVar1) {
      *(undefined4 **)(param_1 + -4) = (undefined4 *)(param_1 + -8);
      uVar2 = 0;
    }
    else {
      uVar2 = *puVar1;
    }
    *(undefined4 *)(param_1 + -8) = uVar2;
    if (puVar1 == (undefined4 *)0x0) break;
    *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
         *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
    (*(code *)puVar1[1])();
    __local_bh_enable_ip(0xc0442fdc,0x200);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  srcu_reschedule(param_1 + -0x2c);
  return;
}
