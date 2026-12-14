// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80057ef8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_80057f78
// 地址：0x80057f78
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80057f78(int param_1)

{
  if ((*(char *)(param_1 + 1) == '\0') && (*(short *)(param_1 + 2) != 0)) {
    FUN_80057ef8();
  }
  return;
}
