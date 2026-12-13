// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：FUN_80107a94
// 地址：0x80107a94
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

undefined * FUN_80107a94(char *param_1)

{
  if (*param_1 == '\x01') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Treating indirect jump as return */
  return &DAT_80200000;
}
