// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_801064a8、FUN_80106574，包含循环遍历，返回处理结果。
// 名称：FUN_8010658c
// 地址：0x8010658c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003658c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_8010658c(void)

{
  FUN_801064a8(6);
  do {
  } while ((*pbRam8003757c & 1) != 0);
  FUN_80106574();
  return 1;
}
