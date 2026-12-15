// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_800452ac
// 地址：0x800452ac
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800452ac(int param_1,undefined4 param_2)

{
  *(char *)(param_1 + iRam8020181c) = (char)param_2;
  *(char *)(param_1 + iRam80201820) = (char)((uint)param_2 >> 8);
  return;
}
