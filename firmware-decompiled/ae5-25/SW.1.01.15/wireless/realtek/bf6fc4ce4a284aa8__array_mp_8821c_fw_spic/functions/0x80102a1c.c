// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_80102a1c
// 地址：0x80102a1c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_80102a1c(uint param_1)

{
  int in_v0;

  if ((param_1 & 0x1000) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(uint *)(in_v0 + 0x8c) = param_1 & 0xffffefff;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
