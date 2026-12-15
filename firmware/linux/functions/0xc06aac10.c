// 功能：NDISC 选项解析封装：调用带错误返回的实现并传入 skb 选项区与结果缓冲。
// 名称：ndisc_parse_options
// 地址：0xc06aac10
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ndisc_parse_options(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = (uint)(param_4 == 0) | param_3 >> 0x1f;
  if (param_2 == 0) {
    uVar2 = 1;
  }
  if (uVar2 == 0) {
    uVar1 = ndisc_parse_options_part_0();
    return uVar1;
  }
  return 0;
}
