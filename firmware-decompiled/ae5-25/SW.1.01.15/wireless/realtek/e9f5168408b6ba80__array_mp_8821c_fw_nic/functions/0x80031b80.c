// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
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
