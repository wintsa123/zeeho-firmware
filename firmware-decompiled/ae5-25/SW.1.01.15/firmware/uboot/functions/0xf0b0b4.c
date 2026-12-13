// 功能：功能未能确认；函数体调用了 FUN_00f1a4a8、FUN_00f19ce4。
// 名称：FUN_00f0b0b4
// 地址：0xf0b0b4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f0b0b4(void)

{
  int iVar1;

  iVar1 = FUN_00f1a4a8();
  if (iVar1 != 0) {
    return;
  }
  FUN_00f19ce4("ERROR : memory not allocated\n");
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
