// 功能：加载 default_modules。
// 名称：load_default_modules
// 地址：0xc07de686
// 组件：Linux
// 反编译器：Ghidra 12.2

void load_default_modules(void)

{
  int iVar1;

  if ((DAT_c0847ae4 == '\0') || (iVar1 = elevator_find(&DAT_c0847ae4), iVar1 != 0)) {
    return;
  }
  __request_module(1,"%s-iosched",&DAT_c0847ae4);
  return;
}
