// 功能：将调用转交给 dev_change_proto_down。
// 名称：change_proto_down
// 地址：0xc063ad34
// 组件：Linux
// 反编译器：Ghidra 12.2

void change_proto_down(undefined4 param_1,int param_2)

{
  dev_change_proto_down(param_1,param_2 != 0);
  return;
}
