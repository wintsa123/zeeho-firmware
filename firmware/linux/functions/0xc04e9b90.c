// 功能：将调用转交给 override_creds。
// 名称：ovl_override_creds
// 地址：0xc04e9b90
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_override_creds(int param_1)

{
  override_creds(*(undefined4 *)(*(int *)(param_1 + 600) + 0x24));
  return;
}
