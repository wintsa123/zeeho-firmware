// 功能：判断路径是否不可执行（noexec 挂载）：检查 mount 的 MNT_NOEXEC 标志或 superblock 的 MS_NOEXEC 标志，返回 0/1
// 名称：path_noexec
// 地址：0xc0496d50
// 组件：Linux
// 反编译器：Ghidra 12.2

uint path_noexec(int *param_1)

{
  uint uVar1;

  if (*(int *)(*param_1 + 8) << 0x1d < 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = (*(uint *)(*(int *)(*param_1 + 4) + 0x38) & 3) >> 1;
  }
  return uVar1;
}
