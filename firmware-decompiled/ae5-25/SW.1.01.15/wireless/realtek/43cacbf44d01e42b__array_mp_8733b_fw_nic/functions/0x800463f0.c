// 功能：功能未能确认。
// 名称：FUN_800463f0
// 地址：0x800463f0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_800463f0(void)

{
  _DAT_802070c8 = *DAT_802019fc & DAT_80201578;
  _DAT_8020468c = _DAT_802070c8;
  return CONCAT44(&DAT_80200000,(uint)((_DAT_802070c8 & 0x60) != 0));
}
