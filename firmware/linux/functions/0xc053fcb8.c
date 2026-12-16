// 功能：将调用转交给 crc_t10dif_update。
// 名称：crc_t10dif
// 地址：0xc053fcb8
// 组件：Linux
// 反编译器：Ghidra 12.2

void crc_t10dif(undefined4 param_1,undefined4 param_2)

{
  crc_t10dif_update(0,param_1,param_2);
  return;
}
