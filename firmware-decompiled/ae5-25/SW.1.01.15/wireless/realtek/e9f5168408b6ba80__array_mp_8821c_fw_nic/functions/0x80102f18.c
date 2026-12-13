// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80102f18
// 地址：0x80102f18
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80102f6a) overlaps instruction at (ram,0x80102f66)
    */

void FUN_80102f18(byte param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 unaff_retaddr;

  uVar1 = param_2;
  if (DAT_80207db0 >> 5 == param_1) {
    uVar1 = (uint)DAT_80207db8;
    if (uVar1 < (param_2 & 0xff)) {
      DAT_80207db8 = 0;
    }
    else {
      DAT_80207db8 = DAT_80207db8 - (char)param_2;
    }
    if (DAT_80207db8 == 0) goto code_r0x80102f56;
  }
  param_4 = unaff_retaddr;
code_r0x80102f56:
  FUN_80032bbc(1,uVar1,param_3,param_4);
  FUN_80032e5c(1,param_1);
  FUN_80032c58();
                    /* WARNING: Treating indirect jump as return */
  return;
}
