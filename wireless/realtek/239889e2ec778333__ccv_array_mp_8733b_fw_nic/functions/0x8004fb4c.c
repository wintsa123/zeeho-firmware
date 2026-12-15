// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80045690。
// 名称：FUN_8004fb4c
// 地址：0x8004fb4c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004fb4c(void)

{
  FUN_80045690();
  (*pcRam80200174)(0x802051ce,0,1);
  bRam802051ce = bRam802051ce & 0xfd;
  bRam80206bbc = bRam80206bbc & 0xfc;
  uRam80206bbd = 0;
  uRam80206bbe = 0xc;
  return;
}
