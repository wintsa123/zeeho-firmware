// 功能：初始化 zram 压缩内存块设备：注册 zram 类和块设备号，按 num_devices 数量循环加锁调用 zram_add 创建 zram 设备，失败时销毁已建设备。
// 名称：zram_init
// 地址：0xc07ebf34
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int zram_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = __class_register(&DAT_c0821f94,&DAT_c0849870,param_3,param_4,param_4);
  if (iVar1 == 0) {
    _DAT_c084986c = register_blkdev(0,&DAT_c076a178);
    if (_DAT_c084986c < 1) {
      printk(&DAT_c076a5b0);
      class_unregister(&DAT_c0821f94);
      iVar1 = -0x10;
    }
    else {
      for (; DAT_c0821fe8 != 0; DAT_c0821fe8 = DAT_c0821fe8 + -1) {
        mutex_lock(&DAT_c0821fd4);
        iVar2 = zram_add();
        mutex_unlock(&DAT_c0821fd4);
        if (iVar2 < 0) {
          destroy_devices();
          return iVar2;
        }
      }
    }
  }
  else {
    printk(&DAT_c076a580);
  }
  return iVar1;
}
