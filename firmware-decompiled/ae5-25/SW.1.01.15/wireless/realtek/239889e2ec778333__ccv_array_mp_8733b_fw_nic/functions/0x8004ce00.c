// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_8004ce00
// 地址：0x8004ce00
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_8004ce00(void)

{
  undefined1 uVar1;
  int extraout_v1;

  uVar1 = (*DAT_802007f0)();
  *(undefined1 *)(extraout_v1 + 0x6638) = uVar1;
  *(undefined1 *)(extraout_v1 + 0x6639) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
