// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004b77c，根据条件分支处理。
// 名称：FUN_80059aec
// 地址：0x80059aec
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80059aec(void)

{
  FUN_8004b77c();
  (*pcRam80200214)(0xff,0,0);
  if ((bRam80206bc0 & 2) != 0) {
    uRam80206bbd = 1;
  }
  return;
}
