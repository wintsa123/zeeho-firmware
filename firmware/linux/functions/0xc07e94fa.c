// 功能：打印所有块设备及分区信息：遍历 block 类设备与分区，按 dev_t、磁盘名、容量与驱动名格式化输出到内核日志。
// 名称：printk_all_partitions
// 地址：0xc07e94fa
// 组件：Linux
// 反编译器：Ghidra 12.2

void printk_all_partitions(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  char *pcVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  char *pcStack_80;
  char acStack_78 [10];
  char acStack_6e [10];
  undefined1 auStack_64 [12];
  int *piStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [36];

  class_dev_iter_init(auStack_64,&DAT_c081c8b4,0);
  pcStack_80 = "  ";
  while (piVar1 = (int *)class_dev_iter_next(auStack_64), piVar1 != (int *)0x0) {
    if ((piVar1[-7] != 0 || piVar1[-8] != 0) && ((piVar1[0x6b] & 0x20U) == 0)) {
      iVar4 = piVar1[-0xc];
      uStack_4c = 4;
      iStack_54 = 0;
      uStack_50 = 0;
      piStack_58 = piVar1 + -0x1a;
      while (piVar2 = (int *)disk_part_iter_next(&piStack_58,iVar4), piVar2 != (int *)0x0) {
        uVar5 = piVar2[0x4a];
        pcVar6 = pcStack_80;
        if (piVar1 + -10 == piVar2) {
          pcVar6 = "";
        }
        if ((uVar5 < 0x10000000) && ((uVar5 & 0xfff00) == 0)) {
          snprintf(acStack_6e,10,"%02x%02x",uVar5 >> 0x14,uVar5 & 0xfffff);
          snprintf(acStack_78,10,"%-9s",acStack_6e);
        }
        else {
          snprintf(acStack_78,10,"%03x:%05x",uVar5 >> 0x14,uVar5 & 0xfffff);
        }
        uVar9 = piVar2[2];
        uVar5 = piVar2[3];
        uVar3 = disk_name(piVar1 + -0x1a,piVar2[0x5a],auStack_48);
        puVar7 = (undefined1 *)piVar2[0x5b];
        if (puVar7 == (undefined1 *)0x0) {
          puVar7 = &DAT_c07556d8;
        }
        printk("%s%s %10llu %s %s",pcVar6,acStack_78,puVar7,uVar9 >> 1 | uVar5 << 0x1f,uVar5 >> 1,
               uVar3,puVar7);
        if (piVar1 + -10 == piVar2) {
          if ((*piVar1 == 0) ||
             (puVar8 = *(undefined4 **)(*piVar1 + 0x44), puVar8 == (undefined4 *)0x0)) {
            printk(" (driver?)\n");
            iVar4 = extraout_r1_00;
          }
          else {
            printk(" driver: %s\n",*puVar8);
            iVar4 = extraout_r1;
          }
        }
        else {
          printk("\n");
          iVar4 = extraout_r1_01;
        }
      }
      if (iStack_54 != 0) {
        put_device(iStack_54 + 0x28);
      }
    }
  }
  class_dev_iter_exit(auStack_64);
  return;
}
