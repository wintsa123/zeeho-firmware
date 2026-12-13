// 功能：功能未能确认；可见对 DAT_80206dac 执行掩码为 0xbd 的按位与操作。
// 名称：FUN_80041618
// 地址：0x80041618
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80041618(undefined1 param_1)

{
  int iVar1;

  DAT_80206dac = DAT_80206dac & 0xbd;
  DAT_80206dad = DAT_80206dad & 0xef;
  DAT_80206db9 = 0;
  DAT_80206db1 = 0;
  DAT_80206dba = 0;
  iVar1 = (*DAT_802001c0)(param_1);
  iVar1 = (**(code **)(iVar1 + 0x1c8))(param_1);
  (**(code **)(iVar1 + 0x1cc))(param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}
