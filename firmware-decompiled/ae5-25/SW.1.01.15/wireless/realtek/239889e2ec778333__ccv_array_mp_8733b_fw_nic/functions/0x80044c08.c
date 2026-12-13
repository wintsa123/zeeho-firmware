// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_80044c08
// 地址：0x80044c08
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered unimplemented instructions */
/* WARNING: Control flow encountered bad instruction data */

void FUN_80044c08(void)

{
  int iVar1;

  iVar1 = FUN_8004156c(1,0xf0);
  if (iVar1 == 0) {
    func_0x8004adbc(0);
    func_0x8004224c(3);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (*DAT_80201448 < 5) {
    *DAT_80201448 = 5;
    *DAT_8020144c = *DAT_8020144c & 0xf8 | 1;
  }
  DAT_80206e68 = 0;
  FUN_8004360c(3);
                    /* WARNING: Unimplemented instruction - Truncating control flow here */
  halt_unimplemented();
}
