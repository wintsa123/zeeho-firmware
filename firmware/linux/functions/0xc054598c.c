// 功能：设备资源管理版 GPIO 申请：分配 devres 记录（失败返回 -ENOMEM），调用 gpio_request 以给定标签申请编号 GPIO，失败时释放记录并返回错误码，成功保存 GPIO 编号并 devres_add，返回 0。
// 名称：devm_gpio_request
// 地址：0xc054598c
// 组件：Linux
// 反编译器：Ghidra 12.2

int devm_gpio_request(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)devres_alloc_node(0xc05459dd,4,0x24000c0,0xffffffff,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = gpio_request(param_2,param_3);
    if (iVar2 != 0) {
      devres_free(puVar1);
      return iVar2;
    }
    *puVar1 = param_2;
    devres_add(param_1,puVar1);
    iVar2 = 0;
  }
  return iVar2;
}
