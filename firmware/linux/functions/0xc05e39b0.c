// 功能：sysfs 显示 serio 端口协议类型，输出两位十六进制 proto 字段。
// 名称：proto_show
// 地址：0xc05e39b0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proto_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%02x\n",(uint)*(byte *)(param_1 + -0x40));
  return 3;
}
