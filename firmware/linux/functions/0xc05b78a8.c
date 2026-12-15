// 功能：以 MRW 写模式打开：读取 disc info 与 mode sense 页，配置写模式并向驱动器发送 mode select。
// 名称：cdrom_mrw_open_write
// 地址：0xc05b78a8
// 组件：Linux
// 反编译器：Ghidra 12.2

int cdrom_mrw_open_write(int *param_1)

{
  int iVar1;
  undefined1 uStack_74;
  undefined1 uStack_73;
  undefined1 uStack_71;
  undefined1 uStack_70;
  undefined1 uStack_6f;
  undefined1 uStack_6e;
  undefined1 uStack_6d;
  undefined1 uStack_6c;
  undefined1 uStack_69;
  ushort uStack_68;
  byte bStack_66;
  undefined1 auStack_65 [3];
  undefined2 uStack_62;
  undefined2 auStack_44 [6];
  ushort *puStack_38;
  int iStack_34;
  undefined1 uStack_28;
  undefined4 uStack_20;

  __memzero(auStack_44,0x2c);
  __memzero(&uStack_68,0x10);
  iStack_34 = 0x10;
  uStack_28 = 2;
  uStack_20 = 700;
  puStack_38 = &uStack_68;
  iVar1 = cdrom_mode_sense(param_1,auStack_44,param_1[0x16],0);
  if (iVar1 == 0) {
    auStack_65[(uStack_62 & 0xff) << 8 | (uint)(uStack_62 >> 8)] = 0;
    iStack_34 = ((uStack_68 & 0xff) << 8 | (uint)(uStack_68 >> 8)) + 2;
    iVar1 = cdrom_mode_select(param_1,auStack_44);
    if (iVar1 == 0) {
      printk(&DAT_c0770638,param_1 + 0xc,&DAT_c0753f10);
      iVar1 = cdrom_get_disc_info(param_1,&uStack_68);
      if (iVar1 < 8) {
        return 1;
      }
      if (-1 < (int)((uint)bStack_66 << 0x1b)) {
        return 1;
      }
      printk(&DAT_c0770664,(&PTR_s_not_mrw_c06f094c)[uStack_62._1_1_ & 3]);
      if ((uStack_62._1_1_ & 3) == 0) {
        return 1;
      }
      if ((uStack_62._1_1_ & 3) != 1) {
        return 0;
      }
      printk(&DAT_c0770688,&DAT_c0770684);
      __memzero(auStack_44,0x2c);
      __memzero(&uStack_74,0xc);
      uStack_28 = 1;
      iStack_34 = 0xc;
      uStack_20 = 30000;
      uStack_73 = 2;
      uStack_69 = 1;
      auStack_44[0] = 0x1104;
      uStack_71 = 8;
      uStack_70 = 0xff;
      uStack_6f = 0xff;
      uStack_6e = 0xff;
      uStack_6d = 0xff;
      uStack_6c = 0x90;
      puStack_38 = (ushort *)&uStack_74;
      iVar1 = (**(code **)(*param_1 + 0x3c))(param_1,auStack_44);
      if (iVar1 == 0) {
        return 0;
      }
      printk(&DAT_c07706a4);
      return iVar1;
    }
  }
  printk(&DAT_c07706c0);
  return 1;
}
