// 功能：功能未能确认。
// 名称：FUN_800463f0
// 地址：0x800463f0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_800463f0(void)

{
  _DAT_802070e0 = *DAT_80201a04 & DAT_80201580;
  _DAT_802046a4 = _DAT_802070e0;
  return CONCAT44(&DAT_80200000,(uint)((_DAT_802070e0 & 0x60) != 0));
}
