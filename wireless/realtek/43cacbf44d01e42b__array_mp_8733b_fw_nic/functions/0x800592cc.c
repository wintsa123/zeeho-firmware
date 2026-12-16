// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004fb84，根据条件分支处理。
// 名称：FUN_800592cc
// 地址：0x800592cc
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800592cc(void)

{
  if ((bRam80206ba8 & 1) != 0) {
    bRam80206ba4 = bRam80206ba4 | 1;
    if ((bRam80206ba8 & 2) != 0) {
      FUN_8004fb84();
    }
  }
  return;
}
