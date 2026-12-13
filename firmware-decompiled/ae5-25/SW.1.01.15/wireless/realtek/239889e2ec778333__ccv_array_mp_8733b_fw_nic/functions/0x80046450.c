// 功能：功能未能确认。
// 名称：FUN_80046450
// 地址：0x80046450
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

undefined8 FUN_80046450(uint param_1)

{
  param_1 = param_1 & 0xff;
  if (0xe < param_1) {
    param_1 = 2;
  }
  return CONCAT44(param_1,&DAT_80200000);
}
