// 功能：将调用转交给 div64_u64。
// 名称：to_ratio.part.0
// 地址：0xc0432d5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void to_ratio_part_0(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  div64_u64(param_3 << 0x14,param_4 << 0x14 | param_3 >> 0xc,param_1,param_2);
  return;
}
