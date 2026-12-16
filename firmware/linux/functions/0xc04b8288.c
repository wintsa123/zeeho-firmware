// 功能：挂载信息显示文件 poll 回调：取 seq_file 私有数据中的挂载命名空间/迭代状态，若提供了 poll 回调且状态有效则调用它，比较 ns 的序号字段（+0x38）与上次记录值，变化时返回 0x4b 并更新，否则返回 0x41
// 名称：mounts_poll
// 地址：0xc04b8288
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mounts_poll(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0x78);
  iVar3 = **(int **)(iVar2 + 0x48);
  if ((param_2 != (undefined4 *)0x0) && ((code *)*param_2 != (code *)0x0 && iVar3 != -0x30)) {
    (*(code *)*param_2)();
  }
  iVar3 = *(int *)(iVar3 + 0x38);
  if (*(int *)(iVar2 + 0x40) == iVar3) {
    uVar1 = 0x41;
  }
  else {
    *(int *)(iVar2 + 0x40) = iVar3;
    uVar1 = 0x4b;
  }
  return uVar1;
}
