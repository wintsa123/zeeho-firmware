// 功能：注册 GPIO 字符设备并挂载设备：cdev_init 绑定 GPIO 字符设备操作表（DAT_c06ea9d8），设置 dev_t（主设备号取 _DAT_c0848130 高 12 位，次设备号取 chip 编号），cdev_add 添加，失败时 dev_warn；随后 device_add 注册设备，失败时 cdev_del 回滚返回错误；成功设置 release 回调 0xc0545f89 并返回 0。
// 名称：gpiochip_setup_dev
// 地址：0xc054636c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int gpiochip_setup_dev(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;

  puVar3 = param_1 + 0x50;
  cdev_init(puVar3,&DAT_c06ea9d8);
  uVar2 = _DAT_c0848130;
  param_1[0x59] = 0;
  param_1[0x53] = (uint)(param_1 + 4);
  uVar2 = uVar2 & 0xfff00000 | *param_1;
  param_1[0x42] = uVar2;
  iVar1 = cdev_add(puVar3,uVar2,1);
  if (iVar1 < 0) {
    dev_warn(((undefined4 *)param_1[0x61])[1] + 8,"(%s): failed to add char device %d:%d\n",
             *(undefined4 *)param_1[0x61],_DAT_c0848130 >> 0x14,*param_1);
    iVar1 = device_add(param_1 + 2);
  }
  else {
    iVar1 = device_add(param_1 + 2);
  }
  if (iVar1 == 0) {
    param_1[0x4c] = 0xc0545f89;
    return 0;
  }
  cdev_del(puVar3);
  return iVar1;
}
