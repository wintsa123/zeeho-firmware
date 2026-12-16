// 功能：将调用转交给 mpage_readpages。
// 名称：fat_readpages
// 地址：0xc04d9b08
// 组件：Linux
// 反编译器：Ghidra 12.2

void fat_readpages(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  mpage_readpages(param_2,param_3,param_4,0xc04db3d5);
  return;
}
