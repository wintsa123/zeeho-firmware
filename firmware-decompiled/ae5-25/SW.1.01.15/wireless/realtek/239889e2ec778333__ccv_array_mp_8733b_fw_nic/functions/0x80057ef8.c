// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80057ef8
// 地址：0x80057ef8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80057f6c) overlaps instruction at (ram,0x80057f68)
    */

void FUN_80057ef8(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  if (*(short *)(param_1 + 2) != 0) {
    bVar1 = *(byte *)(param_1 + 4);
    param_1 = param_2;
    if (bVar1 < 6) {
      uRam80204a45 = 0;
      uRam80204a44 = 0;
      uRam80204a46 = 4;
      iVar2 = 4;
      bRam80204a48 = bVar1;
      (*DAT_80200178)(0x80204a49,(uint)bVar1 * 3 + -0x7fdfd2e8,4);
      param_3 = iVar2 + 4U & 0xff;
      param_2 = -0x7fdfb5bc;
    }
    else {
      uRam80204a45 = 0;
      uRam80204a44 = 0;
      uRam80204a46 = 0;
      param_3 = 4;
      param_2 = -0x7fdfb5bc;
    }
  }
  FUN_80057c1c(param_1,param_2,param_3);
                    /* WARNING: Could not recover jumptable at 0x80057f74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
