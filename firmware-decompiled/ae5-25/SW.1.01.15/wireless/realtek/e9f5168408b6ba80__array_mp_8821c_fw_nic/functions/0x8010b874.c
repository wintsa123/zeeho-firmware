// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8010b874
// 地址：0x8010b874
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8010b8d2) overlaps instruction at (ram,0x8010b8ce)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010b874(void)

{
  ushort uVar1;
  int iVar2;

  uVar1 = *_DAT_8003e914;
  func_0x8003b3f0();
  func_0x8003b3f0();
  iVar2 = FUN_80035828(0,1);
  *(ushort *)(iVar2 + 0x7dd8) = uVar1 & 0x7fff;
                    /* WARNING: Treating indirect jump as return */
  return;
}
