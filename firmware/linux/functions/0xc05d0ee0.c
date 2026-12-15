// 功能：configfs 写设备描述符 idVendor：解析 u16 并写入 gadget 设备描述符的厂商 ID 字段。
// 名称：gadget_dev_desc_idVendor_store
// 地址：0xc05d0ee0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d0f02) */

int gadget_dev_desc_idVendor_store(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined2 auStack_12 [3];

  iVar1 = kstrtou16(param_2,0,auStack_12);
  if (iVar1 == 0) {
    *(undefined2 *)(param_1 + 0x281) = auStack_12[0];
    iVar1 = param_3;
  }
  return iVar1;
}
