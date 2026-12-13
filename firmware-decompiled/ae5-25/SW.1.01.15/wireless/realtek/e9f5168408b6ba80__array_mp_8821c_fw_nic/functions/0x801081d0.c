// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_801081d0
// 地址：0x801081d0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80108208) overlaps instruction at (ram,0x80108204)
    */

void FUN_801081d0(undefined4 param_1)

{
  int iVar1;

  iVar1 = (*DAT_80207250)(&DAT_80207efb,param_1,7);
  iVar1 = func_0x8003b200(*(byte *)(iVar1 + 0x7efb) >> 5);
  iVar1 = FUN_80038358(1 << ((*(byte *)(iVar1 + 0x7efc) & 0x1f) + 0xc & 0x1f));
  **(byte **)(iVar1 + -0x1874) = **(byte **)(iVar1 + -0x1874) | 8;
                    /* WARNING: Treating indirect jump as return */
  return;
}
