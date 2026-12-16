// 功能：transport class 的 configure 钩子：调用 tc->configure 回调配置 class device（若已定义）。
// 名称：transport_configure
// 地址：0xc0587e70
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 transport_configure(int param_1)

{
  code *pcVar1;

  pcVar1 = *(code **)(*(int *)(param_1 + 0x18) + 0x44);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  return 0;
}
