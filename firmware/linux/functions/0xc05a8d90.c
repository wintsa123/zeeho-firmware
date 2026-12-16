// 功能：挂载 MTD 文件系统：解析设备名、分区号或块设备路径（get_mtd_device_nm、get_mtd_device、lookup_bdev），取得 MTD 后调用 mount_mtd_aux 完成挂载。
// 名称：mount_mtd
// 地址：0xc05a8d90
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * mount_mtd(undefined4 param_1,uint param_2,char *param_3,undefined4 param_4,undefined4 param_5
                )

{
  uint *puVar1;
  uint extraout_r1;
  uint uVar2;
  char *pcStack_1c;

  if (param_3 == (char *)0x0) {
    return (uint *)&DAT_ffffffea;
  }
  uVar2 = param_2;
  if (((*param_3 == 'm') && (param_3[1] == 't')) && (param_3[2] == 'd')) {
    if ((byte)param_3[3] == 0x3a) {
      puVar1 = (uint *)get_mtd_device_nm(param_3 + 4);
      if (puVar1 < (uint *)0xfffff001) goto LAB_c05a8dee;
      printk(&DAT_c076de18,param_3 + 4);
      uVar2 = extraout_r1;
      goto LAB_c05a8dae;
    }
    if ((9 < (byte)param_3[3] - 0x30) ||
       (uVar2 = simple_strtoul(param_3 + 3,&pcStack_1c,0), *pcStack_1c != '\0')) goto LAB_c05a8dae;
  }
  else {
LAB_c05a8dae:
    puVar1 = (uint *)lookup_bdev(param_3,uVar2);
    if ((uint *)0xfffff000 < puVar1) {
      return puVar1;
    }
    uVar2 = *puVar1;
    bdput();
    if (uVar2 >> 0x14 != 0x1f) {
      if (-1 < (int)(param_2 << 0x10)) {
        printk(&DAT_c076de48,param_3);
      }
      return (uint *)&DAT_ffffffea;
    }
    uVar2 = uVar2 & 0xfffff;
  }
  puVar1 = (uint *)get_mtd_device(0,uVar2);
  if ((uint *)0xfffff000 < puVar1) {
    return puVar1;
  }
LAB_c05a8dee:
  puVar1 = (uint *)mount_mtd_aux_constprop_0(param_1,param_2,param_4,puVar1,param_5);
  return puVar1;
}
