// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8003a944
// 地址：0x8003a944
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8003a960) overlaps instruction at (ram,0x8003a95e)
    */

void FUN_8003a944(undefined4 param_1,uint param_2)

{
  int in_v0;
  uint in_v1;

  *(undefined1 *)(in_v0 + 0x683) = 0;
  if ((in_v1 & param_2) < 7) {
                    /* WARNING: Could not emulate address calculation at 0x8003a95c */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((in_v1 & param_2) * 4 + -0x7ffc1f10))();
    return;
  }
  *(undefined1 *)(in_v0 + 0x681) = 1;
  *(undefined1 *)(in_v0 + 0x682) = 0;
  *(undefined1 *)(in_v0 + 0x685) = 0;
  *(undefined1 *)(in_v0 + 0x684) = 1;
  return;
}
