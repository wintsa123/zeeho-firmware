// 功能：功能未能确认；可见对 func_0x8003b0b4 的调用。
// 名称：FUN_8010b260
// 地址：0x8010b260
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8010b260(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 unaff_retaddr;

  iVar2 = 1;
  uVar1 = func_0x8003b0b4(param_1,1);
  FUN_80038520(2,iVar2 << (uVar1 & 0x1f),param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
