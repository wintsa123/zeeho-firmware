// 功能：功能未能确认。
// 名称：FUN_80041688
// 地址：0x80041688
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

undefined8 FUN_80041688(void)

{
  uint uVar1;

  uVar1 = (uint)*DAT_8020143c;
  if (uVar1 == 0xff) {
    uVar1 = 7;
  }
  return CONCAT44(uVar1,0xff);
}
