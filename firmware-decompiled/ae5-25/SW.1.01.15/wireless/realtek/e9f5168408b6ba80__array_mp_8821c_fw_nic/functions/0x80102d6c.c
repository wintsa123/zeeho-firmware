// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80102d6c
// 地址：0x80102d6c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80102de6) overlaps instruction at (ram,0x80102de2)
    */

void FUN_80102d6c(undefined1 param_1)

{
  int iVar1;
  undefined *unaff_s0;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;

  uVar2 = (uint)DAT_80207578 ^ 1;
  (*DAT_80207578)(DAT_80207ee5);
  if (uVar2 == 0) {
    unaff_s0 = &DAT_802001c8;
    DAT_80204542 = DAT_80204542 & 0xf7;
    iVar1 = (*DAT_80207278)(0xff,0x6f,0x2c);
    (**(code **)(iVar1 + 0x7430))(DAT_802044a7,1,8,param_1);
  }
  unaff_s0[0x437a] = unaff_s0[0x437a] | 2;
  FUN_80032394(0xe,0xe);
  func_0x8003c7c0();
                    /* WARNING: Could not recover jumptable at 0x80102dee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
