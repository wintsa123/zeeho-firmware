// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800526a0
// 地址：0x800526a0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80052738) overlaps instruction at (ram,0x80052734)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800526a0(uint param_1,char param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_retaddr;
  ushort local_10 [6];

  local_10[0] = 0x42d;
  local_10[1] = 0x42f;
  uVar1 = local_10[param_1 & 0xff];
  uVar2 = (uint)uVar1;
  if (((uVar2 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
    iVar3 = DAT_80201410;
  }
  else {
    iVar3 = DAT_80201414;
  }
  if (((uVar2 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
    iVar4 = DAT_80201410;
  }
  else {
    iVar4 = DAT_80201414;
  }
  *(byte *)(uVar2 + iVar4) = param_2 << 1 | *(byte *)(uVar2 + iVar3) & 0xf1;
  FUN_8005064c(s_WriteEn__bx_BFctrl__bx_80202170,param_1 & 0xff,param_2,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
