// 功能：功能未能确认；可见将 0 写入 _DAT_802070bc 的操作。
// 名称：FUN_800464e0
// 地址：0x800464e0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800464e0(void)

{
  int iVar1;

  iVar1 = _DAT_802070bc;
  if (((_DAT_802070bc != 0) || (iVar1 = _DAT_802070a4, _DAT_802070a4 != 0)) && (iVar1 != 0)) {
    *DAT_80201a08 = iVar1;
  }
  if ((DAT_80205207 & 5) != 5) {
    _DAT_802070bc = 0;
    _DAT_802070a4 = 0;
  }
  return;
}
