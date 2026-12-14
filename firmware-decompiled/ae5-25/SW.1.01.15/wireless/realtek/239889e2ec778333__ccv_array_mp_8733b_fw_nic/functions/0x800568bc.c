// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理。
// 名称：FUN_800568bc
// 地址：0x800568bc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800568bc(char *param_1)

{
  if (*param_1 != '\0') {
    *pbRam80201a38 = *pbRam80201a38 | 0x18;
    return;
  }
  if ((bRam8020708c & 8) == 0) {
    *pbRam80201a38 = *pbRam80201a38 & 0xe7;
  }
  return;
}
