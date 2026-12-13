// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80051620
// 地址：0x80051620
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80051644) overlaps instruction at (ram,0x80051640)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80051620(uint param_1)

{
  int iVar1;

  param_1 = param_1 & 0xff;
  iVar1 = param_1 + 0x1518;
  FUN_8005064c();
  *(undefined2 *)(iVar1 * 2 + -0x7fdfaec8) = 0;
  *(undefined2 *)((param_1 + 0x1528) * 2 + -0x7fdfaec8) = 0;
  *(undefined2 *)((param_1 + 0x1508) * 2 + -0x7fdfaec8) = 0;
  *(undefined2 *)((param_1 + 0x14f8) * 2 + -0x7fdfaec8) = 0;
  *(undefined1 *)(param_1 + 0x80207ba8) = 0;
  *(undefined1 *)(param_1 + 0x80207bb8) = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}
