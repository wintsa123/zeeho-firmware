// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8005655c
// 地址：0x8005655c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800565c4) overlaps instruction at (ram,0x800565c2)
    */

void FUN_8005655c(undefined1 param_1)

{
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
  }
  (*DAT_802006cc)();
                    /* WARNING: Treating indirect jump as return */
  return;
}
