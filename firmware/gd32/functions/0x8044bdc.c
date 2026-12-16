// 功能：读取彩蛋显示配置并加一，写入车辆字段并交给 0x802d704 上报。
// 名称：FUN_08044bdc
// 地址：0x8044bdc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08044bdc(void)

{
  char cVar1;

  cVar1 = FUN_080221d0();
  FUN_0801c740(cVar1 + '\x01');
  FUN_0802d704(cVar1 + '\x01');
  return;
}
