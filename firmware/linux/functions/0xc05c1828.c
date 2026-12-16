// 功能：分配并初始化 URB，包含 iso_packets 个等时描述符：清零结构、kref 置 1、初始化 anchor 链表头与锚点字段。
// 名称：usb_alloc_urb
// 地址：0xc05c1828
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * usb_alloc_urb(int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__kmalloc((param_1 + 8) * 0x10);
  if (puVar1 != (undefined4 *)0x0) {
    __memzero(puVar1,0x80);
    *puVar1 = 1;
    puVar1[8] = puVar1 + 7;
    puVar1[5] = puVar1 + 5;
    puVar1[6] = puVar1 + 5;
    puVar1[7] = puVar1 + 7;
  }
  return puVar1;
}
