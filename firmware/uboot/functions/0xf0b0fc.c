// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1ab70、FUN_00f19ce4，使用字符串 "ERROR : memory not allocated "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f0b0fc
// 地址：0xf0b0fc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f0b0fc(void)

{
  int iVar1;

  iVar1 = FUN_00f1ab70();
  if (iVar1 != 0) {
    return;
  }
  FUN_00f19ce4("ERROR : memory not allocated\n");
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
