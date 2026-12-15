// 功能：构造流键摘要：清零 16 字节 buffer 后，按 flow_keys 内容拷贝控制字段（地址类型、协议、端口与地址）形成紧凑摘要，供套接字层比较使用。
// 名称：make_flow_keys_digest
// 地址：0xc0622888
// 组件：Linux
// 反编译器：Ghidra 12.2

void make_flow_keys_digest(undefined2 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  __memzero(param_1,0x10,param_3,param_4,param_4);
  *param_1 = *(undefined2 *)(param_2 + 8);
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 10);
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 0x20);
  return;
}
