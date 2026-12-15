// 功能：将调用转交给 FUN_ram_02e703be。
// 名称：FUN_ram_02e708fa
// 地址：0x2e708fa
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e708fa(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5)

{
  FUN_ram_02e703be(param_5,0,1,0,param_3,param_4,*(undefined4 *)(param_1 + 0x14),0,
                   *(undefined4 *)(param_1 + 0x18),0);
  return;
}
