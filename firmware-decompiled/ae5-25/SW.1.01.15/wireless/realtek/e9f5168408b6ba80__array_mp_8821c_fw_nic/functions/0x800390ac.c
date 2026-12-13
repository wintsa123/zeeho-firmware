// 功能：功能未能确认；函数体调用了 FUN_80107c00。
// 名称：FUN_800390ac
// 地址：0x800390ac
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800390ac(undefined1 param_1,undefined4 param_2,undefined1 param_3)

{
  (*DAT_8020755c)(param_1,DAT_8020755c,param_3);
  FUN_80107c00(param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}
