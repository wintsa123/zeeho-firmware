// 功能：检查 writebuffer_bugs。
// 名称：check_writebuffer_bugs
// 地址：0xc07e07c8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void check_writebuffer_bugs(void)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  bool bVar7;
  int aiStack_1c [2];

  printk(&DAT_c0749ba8);
  aiStack_1c[0] = __alloc_pages_nodemask(0x24000c0,0,&DAT_c0834478);
  if (aiStack_1c[0] == 0) {
    pcVar6 = "unable to grab page\n";
  }
  else {
    uVar5 = _DAT_c0836218 & 0xfffffdc3 | 0x204;
    piVar2 = (int *)vmap(aiStack_1c,1,1,uVar5);
    puVar3 = (undefined4 *)vmap(aiStack_1c,1,1,uVar5);
    if ((piVar2 == (int *)0x0) || (puVar3 == (undefined4 *)0x0)) {
      pcVar6 = "unable to map memory\n";
      bVar7 = true;
    }
    else {
      disableIRQinterrupts();
      DataSynchronizationBarrier(0xf);
      *piVar2 = 1;
      DataSynchronizationBarrier(0xf);
      *puVar3 = 0;
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xf);
      enableIRQinterrupts();
      bVar7 = *piVar2 != 0;
      pcVar6 = "enabling work-around";
    }
    vunmap(piVar2);
    vunmap(puVar3);
    iVar4 = aiStack_1c[0];
    if (*(int *)(aiStack_1c[0] + 0x14) << 0x1f < 0) {
      iVar4 = *(int *)(aiStack_1c[0] + 0x14) + -1;
    }
    piVar2 = (int *)(iVar4 + 0x10);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      __put_page();
    }
    if (!bVar7) {
      printk(&DAT_c0749be0);
      return;
    }
  }
  printk(&DAT_c0749bd0,pcVar6);
  return;
}
