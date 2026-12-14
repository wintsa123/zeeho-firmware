// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_80041168
// 地址：0x80041168
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80041168(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  (*pcRam80200178)(param_1 + 2,param_4);
  return;
}
