// 功能：挂载块设备根文件系统(mount_block_root)：分配临时页缓冲，若未指定 rootfstype 则遍历根文件系统类型名列表，从 get_filesystem_list 取可用文件系统列表逐一尝试 sys_mount；每次尝试先挂载，(若失败)再尝试只读挂载；打印尝试的文件系统与错误；找不到有效文件系统时 printk 并打印所有分区信息(printk_all_partitions)，最终 panic("VFS: Unable to mount root fs on %s")；成功后 sys_chdir("/root") 切换根目录。
// 名称：mount_block_root
// 地址：0xc07dec2c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mount_block_root(undefined4 param_1,uint param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  size_t sVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  uint auStack_58 [2];
  undefined4 uStack_50;
  char *pcStack_4c;
  undefined1 auStack_48 [36];

  uStack_50 = param_1;
  iVar3 = __alloc_pages_nodemask(0x26000c0,0,&DAT_c0834478);
  iVar9 = (iVar3 - _DAT_c08424f8 >> 5) * 0x1000;
  pcVar10 = (char *)(iVar9 + 0x7f000000);
  if (DAT_c07f605c == (char *)0x0) {
    iVar4 = get_filesystem_list(pcVar10);
    pcVar10[iVar4] = '\0';
    pcVar11 = pcVar10;
    pcVar12 = (char *)(iVar9 + 0x7effffff);
    while (pcVar12 != (char *)0x0) {
      pcStack_4c = pcVar12 + 1;
      pcVar5 = strchr(pcStack_4c,10);
      pcVar7 = pcStack_4c;
      if (pcVar12[1] == '\t') {
        do {
          pcVar12 = pcVar11;
          pcVar7 = pcVar7 + 1;
          cVar1 = *pcVar7;
          pcVar11 = pcVar12 + 1;
          *pcVar12 = cVar1;
        } while (cVar1 != '\n');
        *pcVar12 = '\0';
      }
      pcVar12 = pcVar5;
    }
  }
  else {
    strcpy(pcVar10,DAT_c07f605c);
    pcVar11 = pcVar10;
    while( true ) {
      pcVar12 = pcVar11;
      pcVar11 = pcVar12 + 1;
      if (*pcVar12 == '\0') break;
      if (*pcVar12 == ',') {
        *pcVar12 = '\0';
      }
    }
  }
  *pcVar11 = '\0';
  do {
    for (pcVar11 = pcVar10; *pcVar11 != '\0'; pcVar11 = pcVar11 + sVar6 + 1) {
      auStack_58[0] = DAT_c07f6058;
      iVar9 = sys_mount(uStack_50,"/root",pcVar11,param_2);
      if (iVar9 == 0) {
        sys_chdir("/root");
        pcVar10 = "";
        iVar9 = *(int *)(*(int *)(*(int *)(*(int *)(((uint)auStack_58 & 0xffffe000) + 0xc) + 0x32c)
                                 + 0x1c) + 0x5c);
        _DAT_c0836030 = *(uint *)(iVar9 + 8);
        auStack_58[0] = _DAT_c0836030 & 0xfffff;
        if ((*(uint *)(iVar9 + 0x34) & 1) != 0) {
          pcVar10 = " readonly";
        }
        printk(&DAT_c07479fc,**(undefined4 **)(iVar9 + 0x20),pcVar10,_DAT_c0836030 >> 0x14);
        if (*(int *)(iVar3 + 0x14) << 0x1f < 0) {
          iVar3 = *(int *)(iVar3 + 0x14) + -1;
        }
        piVar8 = (int *)(iVar3 + 0x10);
        HintPreloadData(piVar8);
        do {
          ExclusiveAccess(piVar8);
          iVar9 = *piVar8;
          bVar2 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar2);
        *piVar8 = iVar9 + -1;
        if (iVar9 + -1 == 0) {
          __put_page(iVar3);
        }
        return;
      }
      if ((iVar9 != -0x16) && (iVar9 != -0xd)) {
        __bdevname(_DAT_c0836030,auStack_48);
        printk("VFS: Cannot open root device \"%s\" or %s: error %d\n",DAT_c07f60a8,auStack_48,iVar9
              );
        printk("Please append a correct \"root=\" boot option; here are the available partitions:\n"
              );
        printk_all_partitions();
                    /* WARNING: Subroutine does not return */
        panic("VFS: Unable to mount root fs on %s",auStack_48);
      }
      sVar6 = strlen(pcVar11);
    }
    if ((param_2 & 1) != 0) {
      printk("List of all partitions:\n");
      printk_all_partitions();
      printk("No filesystem could mount root, tried: ");
      for (; *pcVar10 != '\0'; pcVar10 = pcVar10 + sVar6 + 1) {
        printk(" %s",pcVar10);
        sVar6 = strlen(pcVar10);
      }
      printk("\n");
      __bdevname(_DAT_c0836030,auStack_48);
                    /* WARNING: Subroutine does not return */
      panic("VFS: Unable to mount root fs on %s",auStack_48);
    }
    param_2 = param_2 | 1;
  } while( true );
}
