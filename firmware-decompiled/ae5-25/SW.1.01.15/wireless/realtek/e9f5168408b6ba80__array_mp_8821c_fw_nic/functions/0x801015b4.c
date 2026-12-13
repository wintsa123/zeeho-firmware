// 功能：功能未能确认；可见对 func_0x8003c0a0、func_0x8003cecc 的调用。
// 名称：FUN_801015b4
// 地址：0x801015b4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_801015b4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint in_v0;
  undefined4 uVar1;
  uint uVar2;
  undefined4 unaff_retaddr;

  uVar2 = in_v0 ^ 1;
  func_0x8003c0a0();
  uVar1 = 1;
  if (uVar2 != 0) {
    uVar1 = 2;
  }
  func_0x8003cecc(uVar1,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
