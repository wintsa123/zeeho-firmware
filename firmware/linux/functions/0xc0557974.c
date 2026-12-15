// 功能：读取 ldops。
// 名称：get_ldops
// 地址：0xc0557974
// 组件：Linux
// 反编译器：Ghidra 12.2

int get_ldops(int param_1)

{
  int iVar1;
  int iVar2;

  disableIRQinterrupts();
  iVar2 = *(int *)(param_1 * 4 + -0x3f7b7ddc);
  if (iVar2 == 0) {
    return -0x16;
  }
  iVar1 = try_module_get(*(undefined4 *)(iVar2 + 0x48));
  if (iVar1 == 0) {
    return -0xb;
  }
  *(int *)(iVar2 + 0x4c) = *(int *)(iVar2 + 0x4c) + 1;
  return iVar2;
}
