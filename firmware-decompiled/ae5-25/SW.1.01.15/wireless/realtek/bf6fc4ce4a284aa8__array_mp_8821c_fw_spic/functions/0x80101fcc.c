// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_80101fcc
// 地址：0x80101fcc
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_80101fcc(void)

{
  int in_v0;
  undefined4 in_v1;
  undefined4 in_hi;

  *(undefined4 *)(in_v0 + 0x28) = in_v1;
  *(undefined4 *)(in_v0 + 0x2c) = in_hi;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
