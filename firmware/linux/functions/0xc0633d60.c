// 功能：向 netlink 消息追加一个桥端口布尔标志属性：根据 mask 计算 0/1 字节并调用 nla_put 写入属性。
// 名称：brport_nla_put_flag.part.0
// 地址：0xc0633d60
// 组件：Linux
// 反编译器：Ghidra 12.2

void brport_nla_put_flag_part_0(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  undefined1 uStack_9;

  uStack_9 = (param_4 & param_2) != 0;
  nla_put(param_1,param_3,1,&uStack_9);
  return;
}
