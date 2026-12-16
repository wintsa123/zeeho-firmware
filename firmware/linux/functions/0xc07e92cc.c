// 功能：加载 default_elevator_module。
// 名称：load_default_elevator_module
// 地址：0xc07e92cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void load_default_elevator_module(void)

{
  int iVar1;

  if ((DAT_c0847ae4 == '\0') || (iVar1 = elevator_find(&DAT_c0847ae4), iVar1 != 0)) {
    return;
  }
  __request_module(1,"%s-iosched",&DAT_c0847ae4);
  return;
}
