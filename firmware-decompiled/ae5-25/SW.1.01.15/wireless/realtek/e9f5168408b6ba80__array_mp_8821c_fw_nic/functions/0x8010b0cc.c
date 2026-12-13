// 功能：功能未能确认；检查 param_1 与掩码 0xff 按位与的结果是否为零。
// 名称：FUN_8010b0cc
// 地址：0x8010b0cc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8010b0cc(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_retaddr;

  if ((param_1 & 0xff) == 0) {
    uVar1 = 1;
    iVar2 = 0x2000;
  }
  else {
    uVar1 = 2;
    iVar2 = 1 << (((param_1 & 0xff) - 1) * 2 & 0x1f);
  }
  (*DAT_80207254)(uVar1,iVar2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
