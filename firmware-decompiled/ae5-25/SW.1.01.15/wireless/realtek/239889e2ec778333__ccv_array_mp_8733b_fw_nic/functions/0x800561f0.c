// 功能：功能未能确认；可见对 *DAT_80201a0c 执行掩码为 0xfc 的按位与操作。
// 名称：FUN_800561f0
// 地址：0x800561f0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800561f0(void)

{
  *DAT_80201a0c = *DAT_80201a0c & 0xfc;
  *DAT_80201a10 = 0xd;
  if (_DAT_802046d0 != 0) {
    *DAT_80201a08 = _DAT_802046d0;
    _DAT_802046d0 = 0;
  }
  return;
}
