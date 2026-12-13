// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80038ce4
// 地址：0x80038ce4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80038d52) overlaps instruction at (ram,0x80038d4e)
    */

void FUN_80038ce4(uint param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int unaff_s0;
  uint unaff_s1;
  uint uStack00000014;
  code *UNRECOVERED_JUMPTABLE;

  uVar1 = param_2 >> 3 & param_1;
  param_3 = uVar1 - 1 & param_3;
  uStack00000014 = (uint)*(byte *)(unaff_s0 + param_3 + 5);
  *(byte *)(unaff_s0 + 0x26) = (byte)param_2 & 0xe7 | (byte)((uVar1 + 3 & param_1) << 3);
  uVar1 = (uint)*(byte *)(param_5 * 8 + param_3 + -0x7fdf80c2);
  if (uVar1 != 0xff) {
    *(byte *)(unaff_s0 + 0x25) = *(byte *)(unaff_s0 + 0x25) & 0xf3 | (byte)((param_1 & uVar1) << 2);
    unaff_s1 = uVar1;
  }
  if ((DAT_80202e28 & 0x200) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(param_5,unaff_s1,uStack00000014);
  }
                    /* WARNING: Could not recover jumptable at 0x80038d6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_5,uStack00000014,1);
  return;
}
