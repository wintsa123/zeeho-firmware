// 功能：仅当对象 +0x48 的字、+0xa7 和 +0xa8 的字节均为零时返回真。
// 名称：FUN_00103668
// 地址：0x103668
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

bool FUN_00103668(int param_1)

{
  bool bVar1;

  bVar1 = false;
  if ((*(int *)(param_1 + 0x48) == 0) && (*(char *)(param_1 + 0xa7) == '\0')) {
    bVar1 = *(char *)(param_1 + 0xa8) == '\0';
  }
  return bVar1;
}
