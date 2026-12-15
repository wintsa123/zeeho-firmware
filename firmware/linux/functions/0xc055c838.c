// 功能：为键盘输入设备注册 input handle（绑定 kbd_handler）并打开设备，失败时回滚注销与释放。
// 名称：kbd_connect
// 地址：0xc055c838
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int kbd_connect(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    *(undefined4 *)(iVar1 + 0x10) = param_1;
    *(undefined4 *)(iVar1 + 0xc) = param_2;
    *(undefined **)(iVar1 + 8) = &DAT_c0764d0c;
    iVar2 = input_register_handle();
    if (iVar2 == 0) {
      iVar2 = input_open_device(iVar1);
      if (iVar2 == 0) {
        return 0;
      }
      input_unregister_handle(iVar1);
    }
    kfree(iVar1);
  }
  return iVar2;
}
