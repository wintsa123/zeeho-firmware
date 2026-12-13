// 功能：功能未能确认；可见将 1 写入 DAT_80204670 的操作。
// 名称：FUN_800466f0
// 地址：0x800466f0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800466f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined4 unaff_retaddr;

  DAT_80204670 = 1;
  DAT_80204694 = 1;
  DAT_8020469c = 1;
  DAT_802046a8 = 1;
  DAT_80204680 = 1;
  pcVar1 = FUN_80040000;
  FUN_80047728(param_1,FUN_80040000);
  FUN_80040e3c(3,pcVar1 + 0x6f21,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
