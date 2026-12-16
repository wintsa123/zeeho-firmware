// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理。
// 名称：FUN_8004156c
// 地址：0x8004156c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004156c(char param_1,byte param_2)

{
  if (param_1 == '\x01') {
    bRam80206d97 = param_2;
  }
  else if (param_1 == '\0') {
    bRam80206d94 = bRam80206d94 & 0xfe | param_2 & 1;
  }
  else if (param_1 == '\x02') {
    bRam80206e30 = param_2;
  }
  if ((*pbRam80201428 & 0x10) != 0) {
    *pbRam8020142c = bRam80206d94 << 7 | bRam80206d97 & 0x7f;
    *pbRam80201430 = bRam80206e30;
  }
  return;
}
