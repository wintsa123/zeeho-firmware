// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：FUN_8004b464
// 地址：0x8004b464
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_8004b464(void)

{
  do {
  } while ((*DAT_80201c58 & 1) != 0);
  *DAT_80201bec = *DAT_80201bec & 0xef;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
