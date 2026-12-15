// 功能：FUSE rename2 入口：flags 为 0 时直接调用通用重命名；携带 RENAME_NOREPLACE 或 RENAME_EXCHANGE 时要求协议次版本高于 0x16，否则返回 -EINVAL，遇到 -ENOSYS 会记录能力缺失并转 -EINVAL。
// 名称：fuse_rename2
// 地址：0xc04e1540
// 组件：Linux
// 反编译器：Ghidra 12.2

int fuse_rename2(int param_1)

{
  int iVar1;
  int iVar2;
  uint in_stack_00000000;

  if ((in_stack_00000000 & 0xfffffffc) == 0) {
    if (in_stack_00000000 == 0) {
      iVar2 = fuse_rename_common();
      return iVar2;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 600);
    if ((-1 < (int)((uint)*(byte *)(iVar2 + 0xb3) << 0x1c)) && (0x16 < *(uint *)(iVar2 + 0xbc))) {
      iVar1 = fuse_rename_common();
      if (iVar1 == -0x26) {
        *(byte *)(iVar2 + 0xb3) = *(byte *)(iVar2 + 0xb3) | 8;
        return -0x16;
      }
      return iVar1;
    }
  }
  return -0x16;
}
