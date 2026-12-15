// 功能：释放 YAFFS 块信息数组与 chunk 位图数组：按分配标志分别选择 vfree 或 kfree，清零对应指针并清除标志位。
// 名称：yaffs_deinit_blocks
// 地址：0xc04f0db0
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_deinit_blocks(int param_1)

{
  uint uVar1;

  if (((int)((uint)*(byte *)(param_1 + 0x144) << 0x1f) < 0) && (*(int *)(param_1 + 0x13c) != 0)) {
    vfree();
  }
  else {
    kfree();
  }
  uVar1 = *(byte *)(param_1 + 0x144) & 0xfffffffe;
  *(char *)(param_1 + 0x144) = (char)uVar1;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  if (((int)(uVar1 << 0x1e) < 0) && (*(int *)(param_1 + 0x140) != 0)) {
    vfree();
  }
  else {
    kfree();
  }
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(byte *)(param_1 + 0x144) = *(byte *)(param_1 + 0x144) & 0xfd;
  return;
}
