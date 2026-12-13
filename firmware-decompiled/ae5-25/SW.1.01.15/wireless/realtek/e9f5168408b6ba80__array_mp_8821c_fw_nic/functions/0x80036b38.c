// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80036b38
// 地址：0x80036b38
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80036b94) overlaps instruction at (ram,0x80036b90)
    */

void FUN_80036b38(int param_1)

{
  byte in_v0;
  byte bVar1;
  byte in_v1;
  byte bVar2;
  int unaff_s0;
  code *UNRECOVERED_JUMPTABLE;

  *(byte *)(unaff_s0 + 0x15) = in_v1;
  bVar2 = in_v1 & 0xfe | in_v0 & *(byte *)(param_1 + 3);
  *(byte *)(unaff_s0 + 0x35) = bVar2;
  bVar1 = *(byte *)(param_1 + 3) & 2;
  *(byte *)(unaff_s0 + 0x35) = bVar2 & 0xfd | bVar1;
  *(byte *)(unaff_s0 + 0x35) = bVar2 & 0xbd | bVar1 | *(byte *)(param_1 + 3) & 0x40;
  *(undefined1 *)(unaff_s0 + 0x40) = *(undefined1 *)(param_1 + 4);
  FUN_80109384();
  FUN_801090ac();
  FUN_80107a2c();
                    /* WARNING: Could not recover jumptable at 0x80036bb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
