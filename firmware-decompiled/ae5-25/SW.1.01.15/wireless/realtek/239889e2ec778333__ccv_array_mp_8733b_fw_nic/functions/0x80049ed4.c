// 功能：功能未能确认；可见将 0x80049ed5 写入 *DAT_8020180c 的操作。
// 名称：FUN_80049ed4
// 地址：0x80049ed4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80049ed4(void)

{
  code *pcVar1;
  undefined4 *puVar2;

  puVar2 = DAT_8020180c;
  *DAT_8020180c = 0x80049ed5;
  pcVar1 = DAT_802006bc;
  *puVar2 = 0x80049ed6;
  (*pcVar1)();
                    /* WARNING: Treating indirect jump as return */
  return;
}
