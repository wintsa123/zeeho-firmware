// 功能：释放 usb_interface_cache：循环释放每个 altsetting 的端点数组与接口字符串缓存，再释放缓存本身。
// 名称：usb_release_interface_cache
// 地址：0xc05c48b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_release_interface_cache
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  uint uVar1;
  undefined4 *puVar2;

  if (param_1[-1] != 0) {
    uVar1 = 0;
    puVar2 = param_1;
    do {
      uVar1 = uVar1 + 1;
      kfree(puVar2[6]);
      puVar2 = puVar2 + 7;
      kfree(*puVar2);
      param_2 = extraout_r1;
      param_3 = extraout_r2;
    } while (uVar1 < (uint)param_1[-1]);
  }
  kfree(param_1 + -1,param_2,param_3,param_4);
  return;
}
