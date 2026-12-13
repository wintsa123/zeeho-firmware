// 功能：功能未能确认。
// 名称：FUN_80058288
// 地址：0x80058288
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

undefined4 FUN_80058288(void)

{
  undefined4 extraout_v1;
  undefined4 uVar1;
  undefined8 uVar2;

  uVar2 = (*DAT_80200734)();
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  if ((int)uVar2 == 0) {
    (*DAT_80200710)(6);
    uVar1 = extraout_v1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}
