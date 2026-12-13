// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：FUN_80101fdc
// 地址：0x80101fdc
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_80101fdc(void)

{
  int in_v0;
  undefined4 in_v1;

  *(undefined4 *)(in_v0 + 0x34) = in_v1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
