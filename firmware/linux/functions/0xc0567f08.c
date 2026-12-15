// 功能：读取并返回 param_3 偏移 4 处的字段。
// 名称：pipe_to_null
// 地址：0xc0567f08
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pipe_to_null(undefined4 param_1,undefined4 param_2,int param_3)

{
  return *(undefined4 *)(param_3 + 4);
}
