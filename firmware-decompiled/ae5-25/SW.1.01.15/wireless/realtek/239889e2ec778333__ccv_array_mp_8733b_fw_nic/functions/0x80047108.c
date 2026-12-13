// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80047108
// 地址：0x80047108
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004715a) overlaps instruction at (ram,0x80047158)
    */
/* WARNING: Removing unreachable block (ram,0x80047136) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047108(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  param_1 = param_1 & 0xff;
  if (((param_1 < 2) && (uVar2 = *(uint *)(&DAT_8020486c + param_1 * 4), uVar2 != 0)) &&
     (uVar2 != param_2)) {
    uVar3 = -uVar2;
    if (param_2 <= uVar2) {
      uVar3 = ~uVar2;
    }
    uVar2 = (param_2 + uVar3) / 1000;
    iVar1 = _DAT_802046dc + (param_1 + 0x18) * 2;
    if (*(ushort *)(iVar1 + 4) < uVar2) {
      if (uVar2 < 0xffff) {
        *(short *)(iVar1 + 4) = (short)uVar2;
        return;
      }
      *(undefined2 *)(iVar1 + 4) = 0xffff;
    }
  }
  return;
}
