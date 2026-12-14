// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x80206b7e。
// 名称：FUN_80047f88
// 地址：0x80047f88
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047f88(uint param_1,byte param_2,byte param_3)

{
  if (param_2 != 0xff) {
    param_3 = param_3 & param_2 | ~param_2 & *(byte *)((param_1 & 0xff) + 0x80206b7e);
  }
  *(byte *)((param_1 & 0xff) + 0x80206b7e) = param_3;
  return;
}
