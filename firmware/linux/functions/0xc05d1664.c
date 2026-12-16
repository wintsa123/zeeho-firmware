// 功能：读取设备描述符 bcdUSB：按 0x%04x 输出 gadget 偏移 0x27b 的 16 位字段，返回 7 字节。
// 名称：gadget_dev_desc_bcdUSB_show
// 地址：0xc05d1664
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d166c) */

undefined4 gadget_dev_desc_bcdUSB_show(int param_1,char *param_2)

{
  sprintf(param_2,"0x%04x\n",(uint)*(ushort *)(param_1 + 0x27b));
  return 7;
}
