// 功能：将调用转交给 jent_read_entropy。
// 名称：jent_kcapi_random
// 地址：0xc0512358
// 组件：Linux
// 反编译器：Ghidra 12.2

void jent_kcapi_random(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5)

{
  jent_read_entropy(*(undefined4 *)(param_1 + 0x40),param_4,param_5,param_4,param_4);
  return;
}
