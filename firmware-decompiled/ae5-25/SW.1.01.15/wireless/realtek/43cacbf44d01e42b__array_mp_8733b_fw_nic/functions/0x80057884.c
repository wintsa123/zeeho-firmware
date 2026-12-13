// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：FUN_80057884
// 地址：0x80057884
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_80057884(byte param_1)

{
  if ((((DAT_80206bc9 & 0x20) == 0) && ((DAT_80206bd0 & 0xf) == param_1)) &&
     ((DAT_80206bc4 & 1) != 0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
