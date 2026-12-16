// 功能：读取配置描述符 bmAttributes：以 0x%02x 格式输出 gadget 偏移 0xbe 的属性字节，返回 5 字节。
// 名称：gadget_config_desc_bmAttributes_show
// 地址：0xc05d1600
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d1608) */

undefined4 gadget_config_desc_bmAttributes_show(int param_1,char *param_2)

{
  sprintf(param_2,"0x%02x\n",(uint)*(byte *)(param_1 + 0xbe));
  return 5;
}
