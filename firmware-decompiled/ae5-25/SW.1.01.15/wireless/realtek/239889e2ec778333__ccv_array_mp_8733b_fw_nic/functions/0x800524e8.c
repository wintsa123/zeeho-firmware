// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800524e8
// 地址：0x800524e8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80052540) overlaps instruction at (ram,0x8005253c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800524e8(undefined4 param_1,byte param_2)

{
  undefined1 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar2;

  if (param_2 != 0xff) {
    uVar2 = FUN_80051b54(param_2 & 0x7f);
    uVar1 = *(undefined1 *)((int)((ulonglong)uVar2 >> 0x20) * 0x30 + (int)uVar2 + -0x7fdf89c8);
    FUN_8005064c(uVar1,param_2,uVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x8005256e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
