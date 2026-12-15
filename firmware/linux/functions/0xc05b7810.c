// 功能：MRW 设备退出处理：读取光盘信息，将驱动器从 MRW 写模式切回默认模式并处理错误。
// 名称：cdrom_mrw_exit
// 地址：0xc05b7810
// 组件：Linux
// 反编译器：Ghidra 12.2

int cdrom_mrw_exit(int *param_1)

{
  int iVar1;
  undefined1 auStack_60 [7];
  byte bStack_59;
  undefined2 uStack_3c;
  undefined1 uStack_3a;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_20;
  undefined4 uStack_18;

  iVar1 = cdrom_get_disc_info(param_1,auStack_60);
  if (iVar1 < 8) {
    iVar1 = 1;
  }
  else {
    if ((bStack_59 & 3) == 2) {
      printk(&DAT_c0770608);
      __memzero(&uStack_3c,0x2c);
      uStack_3a = 2;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_20 = 3;
      uStack_3c = 0x5b;
      uStack_18 = 30000;
      iVar1 = (**(code **)(*param_1 + 0x3c))(param_1,&uStack_3c);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    iVar1 = 0;
    if (*(char *)((int)param_1 + 0x4d) != '\0') {
      __memzero(&uStack_3c,0x2c);
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_20 = 3;
      uStack_3c = CONCAT11(uStack_3c._1_1_,0x35);
      uStack_18 = 30000;
      iVar1 = (**(code **)(*param_1 + 0x3c))(param_1,&uStack_3c);
      return iVar1;
    }
  }
  return iVar1;
}
