// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理。
// 名称：FUN_8004156c
// 地址：0x8004156c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004156c(char param_1,byte param_2)

{
  if (param_1 == '\x01') {
    bRam80206daf = param_2;
  }
  else if (param_1 == '\0') {
    bRam80206dac = bRam80206dac & 0xfe | param_2 & 1;
  }
  else if (param_1 == '\x02') {
    bRam80206e48 = param_2;
  }
  if ((*pbRam80201430 & 0x10) != 0) {
    *pbRam80201434 = bRam80206dac << 7 | bRam80206daf & 0x7f;
    *pbRam80201438 = bRam80206e48;
  }
  return;
}
