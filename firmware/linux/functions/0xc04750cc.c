// 功能：以设备号格式化名称注册 bdi：调用 bdi_register 并获取设备引用。
// 名称：bdi_register_owner
// 地址：0xc04750cc
// 组件：Linux
// 反编译器：Ghidra 12.2

int bdi_register_owner(int param_1,int param_2)

{
  int iVar1;

  iVar1 = bdi_register(param_1,0,"%u:%u",*(uint *)(param_2 + 0x100) >> 0x14,
                       *(uint *)(param_2 + 0x100) & 0xfffff);
  if (iVar1 == 0) {
    *(int *)(param_1 + 0x110) = param_2;
    get_device(param_2);
  }
  return iVar1;
}
