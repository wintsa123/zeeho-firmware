// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x800349d8。
// 名称：FUN_801049d8
// 地址：0x801049d8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800349d8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801049d8(int param_1,undefined4 param_2)

{
  *(char *)(param_1 + iRam8003e3fc) = (char)param_2;
  *(char *)(param_1 + iRam8003e400) = (char)((uint)param_2 >> 8);
  return;
}
