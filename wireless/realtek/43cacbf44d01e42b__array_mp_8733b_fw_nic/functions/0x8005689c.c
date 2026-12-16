// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理。
// 名称：FUN_8005689c
// 地址：0x8005689c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8005689c(char *param_1)

{
  if (*param_1 != '\0') {
    *pbRam80201a30 = *pbRam80201a30 | 0x18;
    return;
  }
  if ((bRam80207074 & 8) == 0) {
    *pbRam80201a30 = *pbRam80201a30 & 0xe7;
  }
  return;
}
