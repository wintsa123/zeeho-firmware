// 功能：功能未能确认；函数体调用了 FUN_80037e48。
// 名称：FUN_80107ef4
// 地址：0x80107ef4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80107ef4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 unaff_retaddr;

  if (DAT_80207f36 == '\0') {
    uVar1 = 0xa3;
  }
  else if (DAT_80207f37 == '\0') {
    uVar1 = 0xa4;
  }
  else {
    uVar1 = 0xa5;
  }
  FUN_80037e48(DAT_80207f34,uVar1,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
