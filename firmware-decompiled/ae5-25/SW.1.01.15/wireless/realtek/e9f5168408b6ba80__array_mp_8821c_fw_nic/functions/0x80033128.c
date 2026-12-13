// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80033128
// 地址：0x80033128
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8003316a) overlaps instruction at (ram,0x80033168)
    */

void FUN_80033128(void)

{
  int iVar1;
  int unaff_s0;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = (*DAT_80207430)(*(undefined2 *)(&DAT_802044e4 + unaff_s0 * 0x1e),0,0xff,
                          (byte)FUN_80100000[(unaff_s0 + 0x7e8) * 2 + 2] & 0xf);
  iVar1 = (**(code **)(iVar1 + 0x75e8))(1);
  *(undefined1 *)(iVar1 + 0x44dc) = 0;
  (*DAT_802075f0)(0);
                    /* WARNING: Could not recover jumptable at 0x8003319e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
