// 功能：获取第一个空闲 UDC 的名称：持锁遍历 UDC 链表找未绑定驱动的 UDC，kstrdup 复制其名称返回。
// 名称：usb_get_gadget_udc_name
// 地址：0xc05d30c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_get_gadget_udc_name(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  mutex_lock(&DAT_c0829af0);
  puVar2 = DAT_c0829afc;
  if ((undefined4 **)DAT_c0829afc != &DAT_c0829afc) {
    do {
      if (puVar2[-0x50] == 0) {
        uVar1 = kstrdup(*(undefined4 *)(puVar2[-0x4f] + 0x30),0x24000c0);
        mutex_unlock(&DAT_c0829af0);
        return uVar1;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c0829afc);
  }
  mutex_unlock(&DAT_c0829af0);
  return 0;
}
