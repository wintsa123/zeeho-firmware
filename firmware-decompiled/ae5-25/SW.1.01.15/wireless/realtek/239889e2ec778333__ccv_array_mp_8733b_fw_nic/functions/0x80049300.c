// 功能：功能未能确认；可见对 func_0x80017730 的调用。
// 名称：FUN_80049300
// 地址：0x80049300
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

undefined *
FUN_80049300(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_v0;
  int iVar1;
  undefined4 uStackX_0;
  undefined4 uStackX_4;
  undefined4 uStackX_8;
  undefined4 uStackX_c;

  uStackX_0 = param_1;
  uStackX_4 = param_2;
  uStackX_8 = param_3;
  uStackX_c = param_4;
  FUN_80040df0();
  if (in_v0 == 0) {
    iVar1 = func_0x80017730((uint)bRam80204879 * 0x2c + -0x7fdfaef4,&uStackX_0,0x2c);
    bRam80204879 = 0;
    *(char *)(iVar1 + 0x487a) = *(char *)(iVar1 + 0x487a) + '\x01';
  }
                    /* WARNING: Treating indirect jump as return */
  return &DAT_80200000;
}
