// 功能：内核内直接对块设备执行 ioctl：临时将当前线程的 addr_limit 设为内核地址空间（set_fs(KERNEL_DS)），调用 blkdev_ioctl 后恢复原值，并插入 DSB/ISB 保证地址空间切换生效
// 名称：ioctl_by_bdev
// 地址：0xc04b3978
// 组件：Linux
// 反编译器：Ghidra 12.2

void ioctl_by_bdev(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uStack_18;

  uVar1 = (uint)&uStack_18 & 0xffffe000;
  uVar2 = *(undefined4 *)(uVar1 + 8);
  *(undefined4 *)(uVar1 + 8) = 0;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  uStack_18 = param_4;
  blkdev_ioctl(param_1,0,param_2,param_3);
  *(undefined4 *)(((uint)&uStack_18 & 0xffffe000) + 8) = uVar2;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  return;
}
