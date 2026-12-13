// 功能：功能未能确认。
// 名称：FUN_80046600
// 地址：0x80046600
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80046600(char param_1)

{
  if ((cRam802046c8 != '\0') && (param_1 == '\0')) {
    *pbRam80201a1c = *pbRam80201a1c | 0x10;
    sRam802046ca = sRam802046ca + 1;
  }
  return;
}
