// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8010092c
// 地址：0x8010092c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80100a94) overlaps instruction at (ram,0x80100a90)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010092c(void)

{
  int iVar1;
  int extraout_v1;
  code *UNRECOVERED_JUMPTABLE;

  *_DAT_800371f8 = 0x8003092d;
  iVar1 = func_0x800347e0();
  if (*(int *)(iVar1 + 0x1dc) != 0) {
    func_0x800348d4();
    func_0x80034a80();
    func_0x80034a70();
    func_0x800348e8();
    func_0x80034a60();
  }
  iVar1 = func_0x80034a50();
  if (*(int *)(iVar1 + 0x1e4) != 0) {
    func_0x80034a2c(0);
    func_0x80034a2c(1);
    func_0x80034a2c(2);
    func_0x80034a2c(3);
  }
  iVar1 = func_0x80034a2c(4);
  if (*(int *)(iVar1 + 0x1e8) != 0) {
    func_0x8003494c(0);
    func_0x8003494c(1);
    func_0x8003494c(2);
    func_0x8003494c(3);
  }
  func_0x8003494c(4);
  **(undefined4 **)(extraout_v1 + 0x71f8) = 0x8003092e;
                    /* WARNING: Could not recover jumptable at 0x80100aaa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
