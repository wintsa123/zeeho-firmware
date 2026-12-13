// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8010dc7c
// 地址：0x8010dc7c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8010dd38) overlaps instruction at (ram,0x8010dd34)
    */
/* WARNING: Removing unreachable block (ram,0x8010dc9c) */
/* WARNING: Removing unreachable block (ram,0x8010dcb8) */
/* WARNING: Removing unreachable block (ram,0x8010dcfc) */

void FUN_8010dc7c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  code *UNRECOVERED_JUMPTABLE;

  if ((DAT_80207cf2 & 1) != 0) {
    if (DAT_802084d1 == '\0') {
      DAT_802084d2 = DAT_802084d1;
    }
    func_0x8003daa4();
    DAT_802084d1 = DAT_802084d1 + '\x01';
    if (DAT_802084d1 == '\0') {
      param_1 = 0x8003dc7d;
      param_2 = 0;
      param_3 = 200;
    }
    else {
      param_3 = 1;
      param_1 = 0x8003dc7d;
      param_2 = 0;
    }
  }
  FUN_8003a7f0(param_1,param_2,param_3);
                    /* WARNING: Could not recover jumptable at 0x8010dd40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
