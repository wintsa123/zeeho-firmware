// 功能：初始化 gpiolib 设备接口：注册 gpio 总线并分配 gpiochip 字符设备主号，遍历已注册 gpio_chip 调用 gpiochip_setup_dev 创建 sysfs 设备；失败时注销总线与设备号并打印错误。
// 名称：gpiolib_dev_init
// 地址：0xc07ea024
// 组件：Linux
// 反编译器：Ghidra 12.2

int gpiolib_dev_init(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 in_r3;
  undefined4 *puVar4;

  iVar1 = bus_register(&DAT_c081d258);
  if (iVar1 < 0) {
    printk(&DAT_c07628e8);
  }
  else {
    iVar1 = alloc_chrdev_region(&DAT_c0848130,0,0x100,"gpiochip",in_r3);
    if (iVar1 < 0) {
      printk(&DAT_c0762924);
      bus_unregister(&DAT_c081d258);
    }
    else {
      DAT_c0848134 = 1;
      for (puVar4 = DAT_c081d250; (undefined4 **)puVar4 != &DAT_c081d250;
          puVar4 = (undefined4 *)*puVar4) {
        iVar2 = gpiochip_setup_dev(puVar4 + -0x67);
        if (iVar2 != 0) {
          iVar3 = puVar4[-0x5a];
          if (iVar3 == 0) {
            iVar3 = puVar4[-99];
          }
          printk(&DAT_c0762954,iVar3,iVar2);
        }
      }
    }
  }
  return iVar1;
}
