// 功能：注册 mtd_blktrans。
// 名称：register_mtd_blktrans
// 地址：0xc05ac978
// 组件：Linux
// 反编译器：Ghidra 12.2

int register_mtd_blktrans(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;

  register_mtd_user(&DAT_c0822ebc);
  mutex_lock(&DAT_c0822c98);
  iVar2 = register_blkdev(param_1[1],*param_1);
  puVar1 = DAT_c0822ea8;
  if (iVar2 < 0) {
    printk(&DAT_c076e3fc,*param_1,param_1[1],iVar2);
    mutex_unlock(&DAT_c0822c98);
  }
  else {
    param_1[0xf] = param_1 + 0xf;
    param_1[0x10] = param_1 + 0xf;
    if (iVar2 != 0) {
      param_1[1] = iVar2;
    }
    DAT_c0822ea8 = param_1 + 0x11;
    param_1[4] = 0x1f - LZCOUNT(-param_1[3] & param_1[3]);
    puVar1[1] = param_1 + 0x11;
    param_1[0x11] = puVar1;
    param_1[0x12] = &DAT_c0822ea8;
    for (pcVar3 = (char *)__mtd_next_device(0); pcVar3 != (char *)0x0;
        pcVar3 = (char *)__mtd_next_device(*(int *)(pcVar3 + 0x3c) + 1)) {
      if (*pcVar3 != '\0') {
        (*(code *)param_1[0xd])(param_1,pcVar3);
      }
    }
    mutex_unlock(&DAT_c0822c98);
    iVar2 = 0;
  }
  return iVar2;
}
