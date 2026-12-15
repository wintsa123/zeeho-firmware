// 功能：根据单线接收标志维护计数，递增路径在 0x7f 处饱和。
// 名称：FUN_0801eae4
// 地址：0x801eae4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801eae4(void)

{
  undefined4 in_r3;
  undefined1 *puVar1;

  if (DAT_200018c7 == '\x01') {
    if (DAT_200018c9 < 0x7f) {
      DAT_200018c9 = DAT_200018c9 + 1;
    }
    puVar1 = (undefined1 *)(uint)DAT_200018c9;
    if ((undefined1 *)0x3 < puVar1) {
      puVar1 = &DAT_200018c8;
      DAT_200018c8 = 0;
    }
    FUN_0801ea58(0x5a,&DAT_200018c0,7,puVar1,in_r3);
  }
  return;
}
