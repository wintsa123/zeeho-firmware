// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x800316c4、0x802068e6。
// 名称：FUN_801016c4
// 地址：0x801016c4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800316c4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801016c4(uint param_1,byte param_2,byte param_3)

{
  if (param_2 != 0xff) {
    param_3 = param_3 & param_2 | ~param_2 & *(byte *)((param_1 & 0xff) + 0x802068e6);
  }
  *(byte *)((param_1 & 0xff) + 0x802068e6) = param_3;
  return;
}
