// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffff1b、0x1255、0xfffff5ff。
// 名称：FUN_80056928
// 地址：0x80056928
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80056928(byte *param_1)

{
  bRam8020521c = bRam8020521c & 0xfe | *param_1 & 1;
  if ((*param_1 & 1) != 0) {
    *puRam80201a3c = (byte)*puRam80201a3c & 0xffffff1b | 0xa4;
    *puRam80201894 = (uint)(byte)*puRam80201894;
    *puRam80201a40 = 0x1255;
    (*pcRam802006d4)(1);
    *puRam80201a0c = *puRam80201a0c | 3;
    *puRam80201a44 = *puRam80201a44 & 0xfffff5ff;
    *pbRam80201a48 = *pbRam80201a48 & 0x7f;
    *puRam80201a4c = *puRam80201a4c & uRam80201a50;
  }
  return;
}
