// 功能：分配输入设备次设备号：用 ida_simple_get 在指定区间内取可用编号。
// 名称：input_get_new_minor
// 地址：0xc05e5874
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_get_new_minor(int param_1,int param_2,uint param_3)

{
  int iVar1;

  if (-1 < param_1) {
    iVar1 = ida_simple_get(0xc084aac0,param_1,param_1 + param_2,0x24000c0);
    param_3 = param_3 ^ 1;
    if (-1 < iVar1) {
      param_3 = param_3 | 1;
    }
    if (param_3 != 0) {
      return;
    }
  }
  ida_simple_get(0xc084aac0,0x100,0x400,0x24000c0);
  return;
}
