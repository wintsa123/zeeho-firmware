// 功能：打印 per-CPU 分配器 chunk 的分配信息：按块输出偏移/类型/大小/对齐/已用长度与填充布局，输出 "%spcpu-alloc: s%zu r%zu d%zu u%zu alloc=%zu*%zu"
// 名称：pcpu_dump_alloc_info
// 地址：0xc04903e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void pcpu_dump_alloc_info(undefined4 param_1,undefined4 *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_r1;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_31;
  char acStack_2d [9];

  iVar4 = param_2[7];
  iVar13 = 1;
  builtin_strncpy(acStack_2d,"----",5);
  while( true ) {
    iVar2 = iVar4 * 0x66666667;
    iVar4 = iVar4 / 10;
    if (iVar4 == 0) break;
    iVar13 = iVar13 + 1;
  }
  uVar8 = param_2[5];
  uVar6 = param_2[3];
  uStack_31 = 0x2d2d002d;
  iVar4 = __udivsi3(uVar8,uVar6,iVar2);
  iVar2 = __divsi3(0x3c,iVar13 + iVar4 * 2 + 3);
  uVar3 = param_2[4];
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  uVar8 = __udivsi3(uVar8);
  printk("%spcpu-alloc: s%zu r%zu d%zu u%zu alloc=%zu*%zu",param_1,*param_2,param_2[1],param_2[2],
         uVar6,uVar8,uVar3);
  iVar5 = 0;
  iVar12 = 0;
  iStack_60 = 0;
  puVar9 = param_2;
  while( true ) {
    if ((int)param_2[7] <= iVar12) {
      printk(&DAT_c07495f4);
      return;
    }
    uVar14 = __aeabi_idivmod(puVar9[8],iVar4);
    if ((int)((ulonglong)uVar14 >> 0x20) != 0) break;
    iVar5 = iVar5 + (int)uVar14;
    iVar7 = 0;
    iStack_5c = 0;
    iVar10 = iStack_60;
    while (iVar10 < iVar5) {
      __aeabi_idivmod(iVar10,0x80000000 >> LZCOUNT(iVar2));
      if (extraout_r1 == 0) {
        printk(&DAT_c07495f4);
        printk("%spcpu-alloc: ",param_1);
      }
      iVar7 = iVar7 + iVar4;
      printk(&DAT_c07534e0,iVar13,iVar12);
      for (iVar11 = iStack_5c; iVar11 < iVar7; iVar11 = iVar11 + 1) {
        if (*(int *)(puVar9[10] + iVar11 * 4) == 1) {
          printk(&DAT_c07534f4,&uStack_31);
        }
        else {
          printk(&DAT_c07534ec,1);
        }
      }
      iVar10 = iVar10 + 1;
      if (iStack_5c < iVar7) {
        iStack_5c = iVar7;
      }
    }
    iVar12 = iVar12 + 1;
    puVar9 = puVar9 + 3;
    if (iStack_60 < iVar5) {
      iStack_60 = iVar5;
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc04904cc);
  (*pcVar1)();
}
