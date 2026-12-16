// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19c9c、FUN_00f096ec，使用字符串 "### ERROR ### Please RESET the board ### "，包含循环遍历。
// 名称：FUN_00f57cd8
// 地址：0xf57cd8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f57cd8(void)

{
  FUN_00f19c9c("### ERROR ### Please RESET the board ###\n");
  FUN_00f096ec(0xffffffe2);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
