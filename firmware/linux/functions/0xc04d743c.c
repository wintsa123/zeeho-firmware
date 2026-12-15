// 功能：将调用转交给 __fat_readdir。
// 名称：fat_readdir
// 地址：0xc04d743c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fat_readdir(int param_1,undefined4 param_2)

{
  __fat_readdir(*(undefined4 *)(param_1 + 0x10),param_1,param_2,0,0);
  return;
}
