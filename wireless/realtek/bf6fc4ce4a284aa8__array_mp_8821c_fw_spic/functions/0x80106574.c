// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_801064f0，包含循环遍历。
// 名称：FUN_80106574
// 地址：0x80106574
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80036574。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80106574(void)

{
  uint uVar1;

  do {
    uVar1 = FUN_801064f0(5);
  } while ((uVar1 & 1) != 0);
  return;
}
