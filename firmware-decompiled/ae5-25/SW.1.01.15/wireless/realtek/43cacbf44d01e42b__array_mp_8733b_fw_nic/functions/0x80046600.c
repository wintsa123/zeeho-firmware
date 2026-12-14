// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理。
// 名称：FUN_80046600
// 地址：0x80046600
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80046600(char param_1)

{
  if ((cRam802046b0 != '\0') && (param_1 == '\0')) {
    *pbRam80201a14 = *pbRam80201a14 | 0x10;
    sRam802046b2 = sRam802046b2 + 1;
  }
  return;
}
