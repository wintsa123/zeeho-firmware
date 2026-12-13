// 功能：初始化 default_flow_dissectors。
// 名称：init_default_flow_dissectors
// 地址：0xc07eddf8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 init_default_flow_dissectors(void)

{
  undefined4 in_r3;

  skb_flow_dissector_init(&DAT_c0800e30,&DAT_c06f7e58,9,in_r3,in_r3);
  skb_flow_dissector_init(&DAT_c0800e4c,&DAT_c06f7ea0,5);
  skb_flow_dissector_init(&DAT_c0800e68,&DAT_c06f7ec8,2);
  return 0;
}
