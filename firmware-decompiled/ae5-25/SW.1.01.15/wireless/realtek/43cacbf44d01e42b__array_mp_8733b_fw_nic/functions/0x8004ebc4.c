// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004ebc4
// 地址：0x8004ebc4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004ec30) overlaps instruction at (ram,0x8004ec2c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004ebc4(void)

{
  char cVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (DAT_8020528f != DAT_8020528e) {
    cVar1 = FUN_8004e884(*(undefined1 *)((DAT_8020528e + 0x25) * 8 + -0x7fdfaeda),
                         (uint)DAT_8020528e * 8 + -0x7fdfadb1);
    DAT_8020528e = cVar1 + 1;
    if (DAT_8020528f != DAT_8020528e) {
      _DAT_802051a0 = _DAT_802051a0 | 2;
    }
    if (DAT_8020528e == 8) {
      DAT_8020528e = 0;
    }
  }
  FUN_8004e200();
                    /* WARNING: Could not recover jumptable at 0x8004ec36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
