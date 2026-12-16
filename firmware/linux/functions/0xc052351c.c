// 功能：调用块设备驱动 fops->ioctl 回调处理 ioctl，回调为空时返回 -ENOTTY（0xffffffe7），跳转表未完全还原。
// 名称：__blkdev_driver_ioctl
// 地址：0xc052351c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __blkdev_driver_ioctl(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*(int *)(param_1 + 0x48) + 0x208) + 0xc);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffe7;
  }
                    /* WARNING: Could not recover jumptable at 0xc052352c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
