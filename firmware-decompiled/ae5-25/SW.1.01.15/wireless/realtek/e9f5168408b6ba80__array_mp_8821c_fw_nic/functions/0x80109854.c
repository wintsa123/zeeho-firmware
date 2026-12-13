// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：FUN_80109854
// 地址：0x80109854
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_80109854(void)

{
  if (((((DAT_802044d2 & 1) != 0) && (DAT_802044d5 != '\x04')) && (DAT_802044d6 != '\x02')) &&
     ((DAT_802044d2 & 2) == 0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
