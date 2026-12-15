// 功能：加载 nls。
// 名称：load_nls
// 地址：0xc04de690
// 组件：Linux
// 反编译器：Ghidra 12.2

void load_nls(undefined4 param_1)

{
  int iVar1;

  iVar1 = find_nls();
  if (iVar1 == 0) {
    __request_module(1,"nls_%s",param_1);
    find_nls(param_1);
    return;
  }
  return;
}
