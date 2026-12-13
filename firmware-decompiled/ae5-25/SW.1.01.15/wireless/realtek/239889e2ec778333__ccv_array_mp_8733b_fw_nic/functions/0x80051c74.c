// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80051c74
// 地址：0x80051c74
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80051ca8) overlaps instruction at (ram,0x80051ca6)
    */

byte FUN_80051c74(uint param_1,byte param_2)

{
  int iVar1;

  iVar1 = (param_1 & 0xff) * 0x30;
  if ((DAT_80207b24 & 4) == 0) {
    if (param_2 == 0xff) {
      return 0xff;
    }
    if (((&DAT_80207618)[iVar1] & 0x7f) < (param_2 & 0x7f)) {
      return param_2 & 0x80 | (&DAT_80207618)[iVar1] & 0x7f;
    }
    if ((param_2 & 0x7f) < (byte)(&DAT_80207619)[iVar1]) {
      param_2 = (&DAT_80207619)[iVar1];
    }
  }
  return param_2;
}
