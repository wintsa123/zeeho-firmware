// 功能：__devcgroup_inode_permission 回调：由 inode 的 mode 判断字符/块设备类型，由 mask 转换出读/写访问位，用 inode 中保存的 dev 取出主次设备号并调用 __devcgroup_check_permission 检查当前任务的设备 cgroup 权限。
// 名称：__devcgroup_inode_permission
// 地址：0xc0504e60
// 组件：Linux
// 反编译器：Ghidra 12.2

void __devcgroup_inode_permission(ushort *param_1,uint param_2)

{
  undefined4 uVar1;
  ushort uVar2;

  if ((*param_1 & 0xf000) == 0x2000) {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  if ((param_2 & 2) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 4;
  }
  if ((int)(param_2 << 0x1d) < 0) {
    uVar2 = uVar2 | 2;
  }
  __devcgroup_check_permission
            (uVar1,*(uint *)(param_1 + 0x16) >> 0x14,*(uint *)(param_1 + 0x16) & 0xfffff,uVar2);
  return;
}
