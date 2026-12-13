// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80033ce8
// 地址：0x80033ce8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80033d1a) overlaps instruction at (ram,0x80033d16)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80033ce8(void)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uStack00000010;
  undefined1 uStack00000018;
  code *in_stack_00000024;

  *(byte *)(in_v0 + 0x48c5) = *(byte *)(in_v0 + 0x48c5) | 0x20;
  uStack00000010 = 0;
  FUN_8003a7f0(0x8010377d,0,DAT_80207dcf >> 1,1);
  _DAT_80207dc8 = (uint)DAT_80207dc5;
  FUN_8003228c(_DAT_80207dc8 & 7,0);
  uStack00000018 = DAT_80207dd3 >> 1;
  UNRECOVERED_JUMPTABLE = in_stack_00000024;
  (*DAT_802073c4)(0x42,1,&uStack00000018);
                    /* WARNING: Could not recover jumptable at 0x80033d54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
