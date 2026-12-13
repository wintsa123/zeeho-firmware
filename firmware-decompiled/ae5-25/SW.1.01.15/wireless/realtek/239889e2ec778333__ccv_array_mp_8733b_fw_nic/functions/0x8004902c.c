// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：FUN_8004902c
// 地址：0x8004902c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_8004902c(void)

{
  if (((DAT_80205207 & 1) != 0) && ((DAT_802070b7 & 1) == 0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_80047f60();
                    /* WARNING: Treating indirect jump as return */
  return;
}
