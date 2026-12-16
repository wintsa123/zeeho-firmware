// 功能：释放设备托管的 GPIO 数组：调用 devres_release(dev, 释放回调 0xc0545985, 匹配回调 0xc0545779, &desc_array) 释放 devres 资源，失败时 warn_slowpath_null（drivers/gpio/devres.c:0x11f）。
// 名称：devm_gpiod_put_array
// 地址：0xc0545a78
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_gpiod_put_array(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 auStack_c [2];

  auStack_c[0] = param_2;
  iVar1 = devres_release(param_1,0xc0545985,0xc0545779,auStack_c);
  if (iVar1 == 0) {
    return;
  }
  warn_slowpath_null("drivers/gpio/devres.c",0x11f);
  return;
}
