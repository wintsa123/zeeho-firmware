// 功能：功能未能确认；可见对 DataSynchronizationBarrier、InstructionSynchronizationBarrier 的调用。
// 名称：ic_devinet_ioctl.constprop.0
// 地址：0xc07f0b18
// 组件：Linux
// 反编译器：Ghidra 12.2

void ic_devinet_ioctl_constprop_0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_90 [128];

  uVar1 = (uint)(auStack_90 + 0x80) & 0xffffe000;
  uVar2 = *(undefined4 *)(uVar1 + 8);
  *(undefined4 *)(uVar1 + 8) = 0;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  devinet_ioctl(&DAT_c082e2c8,param_1,param_2);
  *(undefined4 *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 8) = uVar2;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  return;
}
