// 功能：注册 MTD 设备并解析分区：检查重复注册，解析命令行/DT 分区，注册主设备 mtd 与分区，注册重启通知；失败时回滚并打印错误。
// 名称：mtd_device_parse_register
// 地址：0xc05a8ab4
// 组件：Linux
// 反编译器：Ghidra 12.2

int mtd_device_parse_register
              (int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;

  iVar1 = *(int *)(param_1 + 0xf8);
  if (iVar1 != 0) {
    if ((*(int *)(param_1 + 0xf0) == 0) && (*(int *)(iVar1 + 0x44) != 0)) {
      *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(*(int *)(iVar1 + 0x44) + 8);
      iVar2 = *(int *)(param_1 + 0x38);
    }
    else {
      iVar2 = *(int *)(param_1 + 0x38);
    }
    if (iVar2 == 0) {
      iVar2 = *(int *)(iVar1 + 0x2c);
      if (iVar2 == 0) {
        iVar2 = *(int *)(iVar1 + 8);
      }
      *(int *)(param_1 + 0x38) = iVar2;
    }
  }
  __memzero(&iStack_24,0xc);
  iVar1 = parse_mtd_partitions(param_1,param_2,&iStack_24,param_3);
  if (iVar1 < 0) {
    if (param_4 == 0 || param_5 == 0) {
      printk(&DAT_c076dce4,iVar1);
      __memzero(&iStack_24,0xc);
      if (iStack_20 == 0) goto LAB_c05a8b36;
      goto LAB_c05a8afa;
    }
LAB_c05a8b6a:
    iStack_20 = param_5;
    uStack_1c = 0;
    iStack_24 = param_4;
    if (0 < param_5) goto LAB_c05a8b7a;
  }
  else {
    if (iStack_20 == 0) {
      if (param_4 != 0 && param_5 != 0) goto LAB_c05a8b6a;
LAB_c05a8b36:
      iVar1 = add_mtd_device(param_1);
    }
    else {
LAB_c05a8afa:
      if (iStack_20 < 1) goto LAB_c05a8b00;
LAB_c05a8b7a:
      iVar1 = add_mtd_partitions(param_1,iStack_24,iStack_20);
    }
    if (iVar1 != 0) goto LAB_c05a8b1e;
  }
LAB_c05a8b00:
  if (*(int *)(param_1 + 0xbc) != 0) {
    if (*(int *)(param_1 + 0xcc) == 0) {
LAB_c05a8bbc:
      *(undefined4 *)(param_1 + 0xcc) = 0xc05a797d;
      iVar1 = 0;
      register_reboot_notifier((undefined4 *)(param_1 + 0xcc));
      goto LAB_c05a8b1e;
    }
    if (DAT_c08347fd == '\0') {
      DAT_c08347fd = '\x01';
      warn_slowpath_fmt("drivers/mtd/mtdcore.c",0x2e0,"MTD already registered\n");
      if ((*(int *)(param_1 + 0xbc) != 0) && (*(int *)(param_1 + 0xcc) == 0)) goto LAB_c05a8bbc;
    }
  }
  iVar1 = 0;
LAB_c05a8b1e:
  mtd_part_parser_cleanup(&iStack_24);
  return iVar1;
}
