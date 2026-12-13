// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80047044
// 地址：0x80047044
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80047058) overlaps instruction at (ram,0x80047056)
    */

void FUN_80047044(char param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = DAT_80201a74;
  if (param_1 == '\x01') {
    *DAT_80201a74 = param_2;
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
  }
  else if (param_1 == '\0') {
    *DAT_80201a08 = param_2;
  }
  return;
}
