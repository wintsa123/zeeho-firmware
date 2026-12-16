// 功能：读取设备描述符 idProduct：按 0x%04x 输出 gadget 偏移 0x283 的产品 ID，返回 7 字节。
// 名称：gadget_dev_desc_idProduct_show
// 地址：0xc05d16a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d16ac) */

undefined4 gadget_dev_desc_idProduct_show(int param_1,char *param_2)

{
  sprintf(param_2,"0x%04x\n",(uint)*(ushort *)(param_1 + 0x283));
  return 7;
}
