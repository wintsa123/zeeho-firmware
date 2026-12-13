// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80109b64
// 地址：0x80109b64
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80109c80) overlaps instruction at (ram,0x80109c7c)
    */

void FUN_80109b64(byte param_1)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  byte extraout_v1;
  uint extraout_v1_00;
  code *UNRECOVERED_JUMPTABLE;

  if ((((DAT_80207dc5 & 7) == param_1) && ((DAT_80207dd2 & 3) == 0)) &&
     (DAT_80207dd2 >> 2 <= DAT_80207dd1)) {
    DAT_80207dd1 = DAT_80207dd2 & 3;
  }
  (*DAT_802073a0)();
  func_0x8003c790();
  if (((extraout_v1_00 & 0x7f) != 0) &&
     (bVar3 = DAT_80204542 & 0xdf, bVar1 = DAT_80204542 & 0x40, DAT_80204542 = bVar3, bVar1 != 0)) {
    FUN_800324e8(DAT_80204558,DAT_80204559,DAT_8020455f,5);
    DAT_80204542 = extraout_v1 & 0xbf;
  }
  FUN_800329e8();
  func_0x8003b260(param_1);
  FUN_8003a944(0);
  iVar2 = FUN_80032fa8(param_1);
  if (iVar2 == 0) {
    FUN_80102e88(param_1);
  }
  FUN_8010215c(param_1);
                    /* WARNING: Could not recover jumptable at 0x80109c88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
