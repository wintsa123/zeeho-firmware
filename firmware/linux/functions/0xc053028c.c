// 功能：将调用转交给 kfree。
// 名称：cleanup_uevent_env
// 地址：0xc053028c
// 组件：Linux
// 反编译器：Ghidra 12.2

void cleanup_uevent_env(int param_1)

{
  kfree(*(undefined4 *)(param_1 + 0x30));
  return;
}
