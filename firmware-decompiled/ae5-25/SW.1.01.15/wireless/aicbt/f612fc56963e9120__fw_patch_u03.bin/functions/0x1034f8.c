// 功能：功能未能确认。
// 名称：FUN_001034f8
// 地址：0x1034f8
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00103522) */
/* WARNING: Removing unreachable block (ram,0x0010356a) */
/* WARNING: Removing unreachable block (ram,0x00103580) */
/* WARNING: Removing unreachable block (ram,0x00103586) */
/* WARNING: Removing unreachable block (ram,0x00103550) */
/* WARNING: Removing unreachable block (ram,0x001035ce) */
/* WARNING: Removing unreachable block (ram,0x00103618) */
/* WARNING: Removing unreachable block (ram,0x00103600) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001034f8(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 * 4 + 0x162738);
  if ((*(int *)(iVar1 + 0x90) == 0) && (*(int *)(iVar1 + 0x8c) != 0)) {
    (*_DAT_00161990)(0,0,0);
  }
  return;
}
