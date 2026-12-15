// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffff1b、0x1255、0xfffff5ff。
// 名称：FUN_80056908
// 地址：0x80056908
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80056908(byte *param_1)

{
  bRam80205204 = bRam80205204 & 0xfe | *param_1 & 1;
  if ((*param_1 & 1) != 0) {
    *puRam80201a34 = (byte)*puRam80201a34 & 0xffffff1b | 0xa4;
    *puRam8020188c = (uint)(byte)*puRam8020188c;
    *puRam80201a38 = 0x1255;
    (*pcRam802006d4)(1);
    *puRam80201a04 = *puRam80201a04 | 3;
    *puRam80201a3c = *puRam80201a3c & 0xfffff5ff;
    *pbRam80201a40 = *pbRam80201a40 & 0x7f;
    *puRam80201a44 = *puRam80201a44 & uRam80201a48;
  }
  return;
}
