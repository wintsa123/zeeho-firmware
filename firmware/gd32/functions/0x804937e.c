// 功能：处理待保存记录并关闭外设，写入状态后转入不返回的复位例程。
// 名称：FUN_0804937e
// 地址：0x804937e
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0804937e(void)

{
  FUN_0801390c();
  FUN_0803f4b8();
  FUN_080490d0(0xaa);
                    /* WARNING: Subroutine does not return */
  FUN_08048fa4();
}
