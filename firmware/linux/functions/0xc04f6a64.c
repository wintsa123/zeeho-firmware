// 功能：安装 YAFFS1 tags 兼容驱动回调：在 dev 的 +0x9c/+0xa0/+0xa4/+0xa8 未设置时分别填入写、读、查询块状态与标记坏块函数。
// 名称：yaffs_tags_compat_install
// 地址：0xc04f6a64
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_tags_compat_install(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x34) != 0) {
    return;
  }
  if (*(int *)(param_1 + 0x9c) == 0) {
    *(undefined4 *)(param_1 + 0x9c) = 0xc04f66fd;
    iVar1 = *(int *)(param_1 + 0xa0);
  }
  else {
    iVar1 = *(int *)(param_1 + 0xa0);
  }
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xa0) = 0xc04f6921;
    iVar1 = *(int *)(param_1 + 0xa4);
  }
  else {
    iVar1 = *(int *)(param_1 + 0xa4);
  }
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xa4) = 0xc04f6649;
    iVar1 = *(int *)(param_1 + 0xa8);
  }
  else {
    iVar1 = *(int *)(param_1 + 0xa8);
  }
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xa8) = 0xc04f6405;
    return;
  }
  return;
}
