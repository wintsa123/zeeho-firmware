// 功能：devinet_ioctl 的内核态调用封装：临时把当前线程的 addr_limit 设为 KERNEL_DS（写 0），调用 devinet_ioctl 配置地址、掩码或广播后恢复 addr_limit。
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
