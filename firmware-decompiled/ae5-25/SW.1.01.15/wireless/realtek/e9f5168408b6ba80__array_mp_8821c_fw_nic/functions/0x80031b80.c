// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：FUN_80031b80
// 地址：0x80031b80
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_80031b80(void)

{
  undefined1 uVar1;
  int extraout_v1;

  uVar1 = FUN_80102014();
  *(undefined1 *)(extraout_v1 + 0x42fc) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
