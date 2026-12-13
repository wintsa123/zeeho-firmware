// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80047068
// 地址：0x80047068
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80047086) overlaps instruction at (ram,0x80047084)
    */

void FUN_80047068(char param_1)

{
  byte *pbVar1;

  pbVar1 = DAT_80201a0c;
  if (param_1 == '\x01') {
    *DAT_80201a0c = *DAT_80201a0c | 3;
    if (pbVar1 == (byte *)0x0) {
      return;
    }
  }
  else if (param_1 == '\0') {
    *DAT_80201a0c = *DAT_80201a0c & 0xfc;
  }
  return;
}
