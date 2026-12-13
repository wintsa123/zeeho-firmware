// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：FUN_8004ce00
// 地址：0x8004ce00
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_8004ce00(void)

{
  undefined1 uVar1;
  int extraout_v1;

  uVar1 = (*DAT_802007e8)();
  *(undefined1 *)(extraout_v1 + 0x6620) = uVar1;
  *(undefined1 *)(extraout_v1 + 0x6621) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
