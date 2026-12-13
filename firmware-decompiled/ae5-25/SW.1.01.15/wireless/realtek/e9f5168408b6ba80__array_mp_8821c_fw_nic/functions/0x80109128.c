// 功能：功能未能确认；可见对 DAT_80204545 执行掩码为 0xfb 的按位与操作。
// 名称：FUN_80109128
// 地址：0x80109128
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80109128(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 unaff_retaddr;

  bVar1 = DAT_80204545;
  DAT_80204545 = DAT_80204545 & 0xfb;
  FUN_800331e8(param_1,bVar1,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
