// 功能：可选 GPIO 获取（带索引）：调用 devm_gpiod_get_index 并透传参数，若返回 -ENOENT(-2) 则转换为 0（表示该 GPIO 未配置），其他结果原样返回。
// 名称：devm_gpiod_get_index_optional
// 地址：0xc0545804
// 组件：Linux
// 反编译器：Ghidra 12.2

int devm_gpiod_get_index_optional(void)

{
  int iVar1;

  iVar1 = devm_gpiod_get_index();
  if (iVar1 == -2) {
    iVar1 = 0;
  }
  return iVar1;
}
