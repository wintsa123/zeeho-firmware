// 功能：将调用转交给 bdi_register。
// 名称：bdi_register_dev
// 地址：0xc0474f7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void bdi_register_dev(undefined4 param_1,uint param_2)

{
  bdi_register(param_1,0,"%u:%u",param_2 >> 0x14,param_2 & 0xfffff);
  return;
}
