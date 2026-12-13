// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_801049ec
// 地址：0x801049ec
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80104a24) overlaps instruction at (ram,0x80104a20)
    */

void FUN_801049ec(byte param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 unaff_retaddr;

  bVar1 = DAT_80204d31 ^ param_1;
  if ((DAT_80204d31 ^ param_1) == 0) {
    param_3 = 0x1f;
    bVar1 = DAT_80204d30;
  }
  func_0x80035770(0,bVar1,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
