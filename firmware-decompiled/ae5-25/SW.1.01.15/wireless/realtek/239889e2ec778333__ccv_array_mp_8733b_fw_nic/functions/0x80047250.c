// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80047250
// 地址：0x80047250
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004725e) overlaps instruction at (ram,0x8004725a)
    */
/* WARNING: Removing unreachable block (ram,0x800472dc) */
/* WARNING: Removing unreachable block (ram,0x800472a2) */
/* WARNING: Removing unreachable block (ram,0x80047290) */
/* WARNING: Removing unreachable block (ram,0x800472e8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047250(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint in_lo;
  uint uVar3;

  FUN_80047214();
  iVar1 = FUN_80047164();
  *(short *)(*(int *)(iVar1 + 0x46dc) + 0x12) = *(short *)(*(int *)(iVar1 + 0x46dc) + 0x12) + 1;
  iVar1 = *(int *)(iVar1 + 0x46dc);
  if (*(ushort *)(iVar1 + 0x12) == 0) {
    trap(7);
  }
  else {
    in_lo = _DAT_80204864 / *(ushort *)(iVar1 + 0x12);
  }
  *(short *)(iVar1 + 0x2c) = (short)((in_lo & 0xffff) / 1000);
  uVar3 = _DAT_8020485c / 1000;
  if (*(ushort *)(iVar1 + 0x30) < uVar3) {
    *(short *)(iVar1 + 0x30) = (short)uVar3;
  }
  _DAT_8020485c = 0;
  if (*(ushort *)(iVar1 + 0x12) == 0) {
    trap(7);
  }
  else {
    uVar3 = _DAT_80204868 / *(ushort *)(iVar1 + 0x12);
  }
  *(short *)(iVar1 + 0x2e) = (short)((uVar3 & 0xffff) / 1000);
  if ((uint)*(ushort *)(iVar1 + 0x32) < _DAT_80204860 / 1000) {
    *(short *)(iVar1 + 0x32) = (short)(_DAT_80204860 / 1000);
  }
  _DAT_80204860 = 0;
  puVar2 = (undefined4 *)&DAT_802047e4;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  } while (puVar2 != (undefined4 *)0x8020480c);
                    /* WARNING: Treating indirect jump as return */
  return;
}
