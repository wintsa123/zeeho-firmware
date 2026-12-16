// 功能：将调用转交给 FUN_ram_02e6869e。
// 名称：FUN_ram_02e0f2de
// 地址：0x2e0f2de
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e0f2de(uint param_1)

{
  FUN_ram_02e6869e("[DSF parser]%c %c %c %c\n",param_1 & 0xff,param_1 >> 8 & 0xff,
                   param_1 >> 0x10 & 0xff,param_1 >> 0x18);
  return;
}
