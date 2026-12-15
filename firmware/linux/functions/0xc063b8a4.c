// 功能：更新发送队列 kobject 集合：对新增区间 [old,new) 用 kobject_init_and_add 创建 tx-%u 节点、sysfs_create_group 并发送 uevent，失败回滚 kobject_put；减少时移除多余队列的 sysfs 组并 kobject_put。
// 名称：netdev_queue_update_kobjects
// 地址：0xc063b8a4
// 组件：Linux
// 反编译器：Ghidra 12.2

int netdev_queue_update_kobjects(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  if (param_2 < param_3) {
    iVar6 = param_2 * 0x78;
    iVar2 = param_2;
    while( true ) {
      piVar3 = (int *)(*(int *)(param_1 + 0x228) + iVar6);
      piVar5 = piVar3 + 3;
      piVar3[7] = *(int *)(param_1 + 0x1ac);
      iVar1 = kobject_init_and_add(piVar5,&DAT_c082f2ac,0,"tx-%u",iVar2);
      if ((iVar1 != 0) || (iVar1 = sysfs_create_group(piVar5,&DAT_c082f2c0), iVar1 != 0)) break;
      kobject_uevent(piVar5,0);
      disableIRQinterrupts();
      **(int **)(*piVar3 + 0x29c) = **(int **)(*piVar3 + 0x29c) + 1;
      iVar6 = iVar6 + 0x78;
      if (param_3 == iVar2 + 1) goto LAB_c063b8f8;
      iVar2 = iVar2 + 1;
    }
    iVar2 = iVar2 + -1;
    kobject_put(piVar5);
    param_3 = param_2;
  }
  else {
    iVar1 = 0;
    iVar2 = param_2 + -1;
  }
LAB_c063b8f8:
  if (param_3 <= iVar2) {
    iVar6 = iVar2 * 0x78;
    do {
      iVar2 = iVar2 + -1;
      iVar4 = *(int *)(param_1 + 0x228) + iVar6;
      iVar6 = iVar6 + -0x78;
      iVar4 = iVar4 + 0xc;
      sysfs_remove_group(iVar4,&DAT_c082f2c0);
      kobject_put(iVar4);
    } while (param_3 <= iVar2);
  }
  return iVar1;
}
