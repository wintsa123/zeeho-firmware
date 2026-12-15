// 功能：等待 regmap 异步写完成的外部入口，转调 part.0。
// 名称：regmap_async_complete
// 地址：0xc058d37c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regmap_async_complete(int param_1)

{
  undefined4 uVar1;

  if ((*(int *)(param_1 + 0x48) == 0) || (*(int *)(*(int *)(param_1 + 0x48) + 0xc) == 0)) {
    return 0;
  }
  uVar1 = regmap_async_complete_part_0();
  return uVar1;
}
