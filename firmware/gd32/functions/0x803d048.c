// 功能：按索引选择两组备份寄存器之一，检查就绪标志和索引范围后写入半字。
// 名称：FUN_0803d048
// 地址：0x803d048
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0803d048(uint param_1,undefined2 param_2)

{
  undefined1 uVar1;
  int iVar2;

  if (DAT_20009b1c == '\x01') {
    uVar1 = 1;
    if (param_1 < 0x17) {
      FUN_08012604();
      if (param_1 < 10) {
        iVar2 = 0x10001b01;
      }
      else {
        iVar2 = 0x10001b06;
      }
      *(undefined2 *)((iVar2 + param_1) * 4) = param_2;
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
