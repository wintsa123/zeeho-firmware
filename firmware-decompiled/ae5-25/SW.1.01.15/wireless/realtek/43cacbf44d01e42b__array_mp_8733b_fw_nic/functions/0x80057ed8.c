// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80057ed8
// 地址：0x80057ed8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80057f4c) overlaps instruction at (ram,0x80057f48)
    */

void FUN_80057ed8(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  if (*(short *)(param_1 + 2) != 0) {
    bVar1 = *(byte *)(param_1 + 4);
    param_1 = param_2;
    if (bVar1 < 6) {
      uRam80204a2d = 0;
      uRam80204a2c = 0;
      uRam80204a2e = 4;
      iVar2 = 4;
      bRam80204a30 = bVar1;
      (*DAT_80200178)(0x80204a31,(uint)bVar1 * 3 + -0x7fdfd304,4);
      param_3 = iVar2 + 4U & 0xff;
      param_2 = -0x7fdfb5d4;
    }
    else {
      uRam80204a2d = 0;
      uRam80204a2c = 0;
      uRam80204a2e = 0;
      param_3 = 4;
      param_2 = -0x7fdfb5d4;
    }
  }
  FUN_80057bfc(param_1,param_2,param_3);
                    /* WARNING: Could not recover jumptable at 0x80057f54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
