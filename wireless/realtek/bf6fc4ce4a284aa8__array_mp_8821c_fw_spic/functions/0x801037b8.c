// 功能：内部函数：作为内部辅助例程执行数据处理；调用 func_0x80011658、FUN_8010430c、FUN_801025d8，包含循环遍历。
// 名称：FUN_801037b8
// 地址：0x801037b8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800337b8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801037b8(void)

{
  func_0x80011658();
  FUN_8010430c();
  FUN_801025d8(5,1);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
