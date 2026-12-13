// 功能：功能未能确认；检查 param_1 与掩码 0xff 按位与的结果是否为零。
// 名称：FUN_8010b238
// 地址：0x8010b238
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8010b238(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 unaff_retaddr;

  if ((param_1 & 0xff) == 0) {
    iVar1 = 0x8000;
  }
  else {
    iVar1 = 1 << ((param_1 & 0xff) + 0x1b & 0x1f);
  }
  FUN_80038520(3,iVar1,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
