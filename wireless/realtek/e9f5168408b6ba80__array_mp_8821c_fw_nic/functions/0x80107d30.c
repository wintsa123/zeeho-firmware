// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80107ac4。
// 名称：FUN_80107d30
// 地址：0x80107d30
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80037d30。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80107d30(undefined1 param_1)

{
  *puRam8003e75c = *puRam8003e75c & uRam8003e760;
  FUN_80107ac4(param_1,0xa0,0xa2);
  return;
}
