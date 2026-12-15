// 功能：sysfs 显示 serio 端口 extra 标识字节，输出两位十六进制值。
// 名称：extra_show
// 地址：0xc05e3978
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 extra_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%02x\n",(uint)*(byte *)(param_1 + -0x42));
  return 3;
}
