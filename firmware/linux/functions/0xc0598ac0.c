// 功能：查询底层 SCSI 驱动是否忙，用于块层节流。
// 名称：scsi_lld_busy
// 地址：0xc0598ac0
// 组件：Linux
// 反编译器：Ghidra 12.2

bool scsi_lld_busy(int param_1)

{
  int *piVar1;

  if (*(int *)(param_1 + 0x204) << 0x1a < 0) {
    return false;
  }
  piVar1 = *(int **)(param_1 + 0x200);
  if (((*(int *)(*piVar1 + 300) - 5U < 3) || ((int)((uint)*(byte *)(*piVar1 + 0xe8) << 0x19) < 0))
     || ((int)(uint)*(ushort *)(piVar1 + 0xc) <= piVar1[6])) {
    return true;
  }
  return 0 < piVar1[7];
}
