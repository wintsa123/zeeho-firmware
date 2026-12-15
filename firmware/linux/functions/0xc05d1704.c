// 功能：读取设备描述符 bDeviceProtocol：按 0x%02x 输出 gadget 偏移 0x27f 的协议字段，返回 5 字节。
// 名称：gadget_dev_desc_bDeviceProtocol_show
// 地址：0xc05d1704
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d170c) */

undefined4 gadget_dev_desc_bDeviceProtocol_show(int param_1,char *param_2)

{
  sprintf(param_2,"0x%02x\n",(uint)*(byte *)(param_1 + 0x27f));
  return 5;
}
