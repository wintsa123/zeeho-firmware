// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80032908
// 地址：0x80032908
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800329c6) overlaps instruction at (ram,0x800329c4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80032908(uint param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;

  param_1 = param_1 & 0xff;
  uVar1 = *_DAT_8003e34c;
  iVar2 = (*DAT_80207278)(0xff,0xff,0x17);
  uVar3 = (uint)*(code **)(iVar2 + 0x72c0) ^ 1;
  (**(code **)(iVar2 + 0x72c0))();
  if (uVar3 == 0) {
    (*DAT_802072b4)((&DAT_802044de)[param_1 * 0x1e],(&DAT_802044df)[param_1 * 0x1e] & 0xf,
                    (byte)(&DAT_802044df)[param_1 * 0x1e] >> 4);
    iVar2 = (*DAT_80207430)(*(undefined2 *)(&DAT_802044e4 + param_1 * 0x1e),0,0xff,
                            (byte)FUN_80100000[(param_1 + 0x7e8) * 2 + 2] & 0xf);
    (**(code **)(iVar2 + 0x75e8))(1,param_1);
  }
  else {
    (*DAT_80207278)(0,uVar1,0x4b);
  }
                    /* WARNING: Could not recover jumptable at 0x800329ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
