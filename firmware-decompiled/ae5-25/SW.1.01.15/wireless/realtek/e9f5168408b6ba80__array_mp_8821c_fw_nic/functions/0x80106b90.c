// 功能：内部函数：作为内部辅助例程执行数据处理；调用 func_0x80011658、FUN_801086dc、FUN_80104ca8，包含循环遍历。
// 名称：FUN_80106b90
// 地址：0x80106b90
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80036b90。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80106b90(void)

{
  func_0x80011658();
  FUN_801086dc();
  FUN_80104ca8(5,1);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
