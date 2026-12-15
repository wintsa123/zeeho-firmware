// 功能：根据 inode 类型与操作表计算 dentry 的 DCACHE_* 标志：目录置目录类型位（并区分 autodir）、符号链接置 SYMLINK 位，inode 为空则清零相应标志，返回 flags。
// 名称：d_flags_for_inode
// 地址：0xc049fd20
// 组件：Linux
// 反编译器：Ghidra 12.2

uint d_flags_for_inode(ushort *param_1)

{
  uint uVar1;

  if (param_1 == (ushort *)0x0) {
    return 0;
  }
  if ((*param_1 & 0xf000) == 0x4000) {
    if ((int)((uint)param_1[1] << 0x1e) < 0) {
      uVar1 = 0x200000;
    }
    else if (**(int **)(param_1 + 0xc) == 0) {
      uVar1 = 0x300000;
    }
    else {
      uVar1 = 0x200000;
      param_1[1] = param_1[1] | 2;
    }
  }
  else {
    if ((param_1[1] & 4) == 0) {
      if (*(int *)(*(int *)(param_1 + 0xc) + 4) != 0) {
        uVar1 = 0x600000;
        goto LAB_c049fd46;
      }
      param_1[1] = param_1[1] | 4;
    }
    if ((*param_1 & 0xf000) == 0x8000) {
      uVar1 = 0x400000;
    }
    else {
      uVar1 = 0x500000;
    }
  }
LAB_c049fd46:
  if (*(int *)(param_1 + 6) << 0x14 < 0) {
    return uVar1 | 0x20000;
  }
  return uVar1;
}
