// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80047e30
// 地址：0x80047e30
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80047ec6) overlaps instruction at (ram,0x80047ec2)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047e30(byte param_1)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if ((*(char *)(_DAT_802046d8 + 1) != '\0') || (param_1 == 0)) {
    FUN_800482ec(1);
    uVar1 = (uint)(param_1 < 10);
    FUN_800474d4();
    if (uVar1 != 0) {
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
      switch(param_1) {
      case 0:
        break;
      case 1:
        break;
      case 2:
        break;
      case 3:
        break;
      case 4:
        break;
      case 5:
        break;
      case 6:
        break;
      case 7:
        break;
      case 8:
        break;
      case 9:
      }
    }
  }
  FUN_80047530(0x800);
                    /* WARNING: Could not recover jumptable at 0x80047ece. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
