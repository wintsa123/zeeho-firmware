// 功能：configfs 写设备描述符 bDeviceClass：解析 u8 并写入 gadget 设备描述符偏移 0x27d 字段。
// 名称：gadget_dev_desc_bDeviceClass_store
// 地址：0xc05d14d4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d14f6) */

int gadget_dev_desc_bDeviceClass_store(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_11 [5];

  iVar1 = kstrtou8(param_2,0,auStack_11);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x27d) = auStack_11[0];
    iVar1 = param_3;
  }
  return iVar1;
}
