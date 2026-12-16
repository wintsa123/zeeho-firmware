// 功能：configfs 写 gadget 产品名字符串属性：调用 usb_string_copy 更新产品名字段，成功返回写入长度。
// 名称：gadget_strings_product_store
// 地址：0xc05d1238
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d1240) */

int gadget_strings_product_store(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = usb_string_copy(param_2,param_1 + -8);
  if (iVar1 == 0) {
    iVar1 = param_3;
  }
  return iVar1;
}
