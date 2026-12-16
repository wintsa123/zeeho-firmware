// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80059e28，读写参数对象字段。
// 名称：FUN_80057028
// 地址：0x80057028
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80057028(undefined1 *param_1)

{
  FUN_80059e28(*param_1,*(undefined2 *)(param_1 + 1));
  return;
}
