// 功能：建立早期 ioremap 映射：在 7 个固定槽位中查找空槽并校验大小，调用 __set_fixmap 设置临时页表映射，输出物理地址/长度/槽位与虚拟地址信息，异常时告警。
// 名称：__early_ioremap
// 地址：0xc07e7008
// 组件：Linux
// 反编译器：Ghidra 12.2

int __early_ioremap(uint param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  if (DAT_c0800804 != 0) {
    warn_slowpath_null("mm/early_ioremap.c",0x6a);
  }
  iVar7 = 0;
  piVar2 = &DAT_c07fb614;
  while (*piVar2 != 0) {
    iVar7 = iVar7 + 1;
    piVar2 = piVar2 + 1;
    if (iVar7 == 7) {
      warn_slowpath_fmt("mm/early_ioremap.c",0x74,"%s(%08llx, %08lx) not found slot\n",
                        "__early_ioremap",param_1,0,param_2);
      return 0;
    }
  }
  if (((param_1 + param_2) - 1 < param_1) || (param_2 == 0)) {
    warn_slowpath_null("mm/early_ioremap.c",0x7a);
    return 0;
  }
  uVar4 = param_1 & 0xfffff000;
  uVar6 = (param_1 + param_2 + 0xfff & 0xfffff000) - uVar4;
  *(int *)(&UNK_c07fb650 + iVar7 * 4) = param_2;
  if (0x20000 < uVar6) {
    warn_slowpath_null("mm/early_ioremap.c",0x89);
    return 0;
  }
  uVar3 = uVar4 + uVar6;
  iVar5 = (7 - iVar7) * 0x20;
  while( true ) {
    if (uVar4 == uVar3) {
      if (DAT_c07fb610 != 0) {
        warn_slowpath_fmt("mm/early_ioremap.c",0x99,"%s(%08llx, %08lx) [%d] => %08lx + %08lx\n",
                          "__early_ioremap",uVar4,0,uVar6,iVar7,param_1 & 0xfff,
                          (&DAT_c07fb634)[iVar7]);
      }
      iVar5 = (&DAT_c07fb634)[iVar7] + (param_1 & 0xfff);
      (&DAT_c07fb614)[iVar7] = iVar5;
      return iVar5;
    }
    if (DAT_c07fb630 != 0) break;
    __set_fixmap(iVar5,uVar4,param_3);
    uVar4 = uVar4 + 0x1000;
    iVar5 = iVar5 + -1;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc07e70e6);
  (*pcVar1)();
}
