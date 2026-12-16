// 功能：初始化看门狗设备层：先初始化 watchdog 设备核心，再持锁遍历看门狗设备链表逐个注册设备。
// 名称：watchdog_init
// 地址：0xc07ed024
// 组件：Linux
// 反编译器：Ghidra 12.2

int watchdog_init(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  iVar2 = watchdog_dev_init();
  if (-1 < iVar2) {
    mutex_lock(&DAT_c082c070);
    DAT_c084ad98 = 1;
    while (piVar1 = DAT_c082c07c, (int **)DAT_c082c07c != &DAT_c082c07c) {
      piVar3 = DAT_c082c07c + -0x16;
      iVar2 = *DAT_c082c07c;
      piVar4 = (int *)DAT_c082c07c[1];
      *(int **)(iVar2 + 4) = piVar4;
      *piVar4 = iVar2;
      *piVar1 = 0x100;
      piVar1[1] = 0x200;
      __watchdog_register_device(piVar3);
    }
    mutex_unlock(&DAT_c082c070);
    iVar2 = 0;
  }
  return iVar2;
}
