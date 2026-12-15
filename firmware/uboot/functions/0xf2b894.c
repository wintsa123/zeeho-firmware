// 功能：检查输出指针及 0xf97a90 中的 TCON SPI 配置指针，存在时复制 0x460 字节，缺失时记录错误。
// 名称：FUN_00f2b894
// 地址：0xf2b894
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f2b894(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    uVar2 = 0x252;
    uVar1 = DAT_00f2b8d0;
  }
  else {
    if (*DAT_00f2b8d8 != 0) {
      FUN_00f083a8(param_1,*DAT_00f2b8d8,0x460);
      return;
    }
    uVar2 = 600;
    uVar1 = DAT_00f2b8dc;
  }
  FUN_00f19ce4(uVar1,DAT_00f2b8d4,uVar2);
  return;
}
