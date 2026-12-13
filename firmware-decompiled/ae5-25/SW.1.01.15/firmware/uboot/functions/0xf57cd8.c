// 功能：功能未能确认；函数体调用了 FUN_00f19c9c、FUN_00f096ec。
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
