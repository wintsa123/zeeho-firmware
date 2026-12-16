// 功能：sysfs badblocks 属性读回调：转调 badblocks_show 输出坏块列表。
// 名称：disk_badblocks_show
// 地址：0xc0524bf8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 disk_badblocks_show(int param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x1c4) == 0) {
    param_3[0] = '\n';
    param_3[1] = '\0';
    return 1;
  }
  uVar1 = badblocks_show(*(int *)(param_1 + 0x1c4),param_3,0);
  return uVar1;
}
