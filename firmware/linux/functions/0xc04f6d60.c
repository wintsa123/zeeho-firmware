// 功能：安装 YAFFS2 tags marshall 驱动回调：在 dev 的回调指针为空时填入写、读、查询块状态与标记坏块函数。
// 名称：yaffs_tags_marshall_install
// 地址：0xc04f6d60
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_tags_marshall_install(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x34) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x9c) == 0) {
    *(undefined4 *)(param_1 + 0x9c) = 0xc04f6ccd;
    iVar1 = *(int *)(param_1 + 0xa0);
  }
  else {
    iVar1 = *(int *)(param_1 + 0xa0);
  }
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xa0) = 0xc04f6ad9;
    iVar1 = *(int *)(param_1 + 0xa4);
  }
  else {
    iVar1 = *(int *)(param_1 + 0xa4);
  }
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xa4) = 0xc04f6c21;
    iVar1 = *(int *)(param_1 + 0xa8);
  }
  else {
    iVar1 = *(int *)(param_1 + 0xa8);
  }
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xa8) = 0xc04f6ad1;
    return;
  }
  return;
}
