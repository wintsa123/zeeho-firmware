// 功能：为 OS 描述符响应准备 ep0 请求：分配 usb_request 和数据缓冲，挂接完成回调与所属 dev，失败时释放请求并返回 -ENOMEM。
// 名称：composite_os_desc_req_prepare
// 地址：0xc05d0990
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 composite_os_desc_req_prepare(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)usb_ep_alloc_request(param_2,0x24000c0);
  *(undefined4 **)(param_1 + 8) = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0xfffffff4;
  }
  uVar2 = kmem_cache_alloc(_DAT_c08424c4,0x24000c0);
  *puVar1 = uVar2;
  if (**(int **)(param_1 + 8) == 0) {
    usb_ep_free_request(param_2);
    return 0xfffffff4;
  }
  (*(int **)(param_1 + 8))[8] = param_1;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x1c) = 0xc05cf535;
  return 0;
}
