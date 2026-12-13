// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_801048c8
// 地址：0x801048c8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80104902) overlaps instruction at (ram,0x80104900)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801048c8(void)

{
  int iVar1;

  iVar1 = (*DAT_8020727c)(DAT_802044a6,0,0x18,0);
  (**(code **)(iVar1 + 0x729c))();
                    /* WARNING: Treating indirect jump as return */
  return;
}
