// 功能：块设备 class 的 devnode 回调：调用 disk->fops->devnode 生成设备节点名，回调为空返回 NULL。
// 名称：block_devnode
// 地址：0xc0524294
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 block_devnode(int param_1)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + -0x3c) == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc052429c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1 + -0x3c))(param_1 + -0x68);
  return uVar1;
}
