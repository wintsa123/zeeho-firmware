// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_80047530
// 地址：0x80047530
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047530(uint param_1)

{
  *(uint *)(iRam802046dc + 0x3c) = *(uint *)(iRam802046dc + 0x3c) | param_1;
  *(int *)(iRam802046dc + 0x40) = *(int *)(iRam802046dc + 0x40) + 1;
  *(undefined1 *)(iRam802046dc + 2) = 0;
  return;
}
