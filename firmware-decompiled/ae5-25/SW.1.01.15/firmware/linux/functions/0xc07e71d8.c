// 功能：解除早期 ioremap 映射：按地址和长度匹配槽位，不匹配则告警；命中后调用 __set_fixmap 恢复无效映射并清空槽位记录。
// 名称：early_iounmap
// 地址：0xc07e71d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void early_iounmap(uint param_1,int param_2)

{
  code *pcVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  puVar2 = &DAT_c07fb614;
  while (*puVar2 != param_1) {
    iVar4 = iVar4 + 1;
    puVar2 = puVar2 + 1;
    if (iVar4 == 7) {
      warn_slowpath_fmt("mm/early_ioremap.c",0xb0,"early_iounmap(%p, %08lx) not found slot\n",
                        param_1,param_2);
      return;
    }
  }
  if (*(int *)(&UNK_c07fb650 + iVar4 * 4) != param_2) {
    warn_slowpath_fmt("mm/early_ioremap.c",0xb4,
                      "early_iounmap(%p, %08lx) [%d] size not consistent %08lx\n",param_1,param_2,
                      iVar4,*(int *)(&UNK_c07fb650 + iVar4 * 4));
    return;
  }
  if (DAT_c07fb610 != 0) {
    warn_slowpath_fmt("mm/early_ioremap.c",0xb9,"early_iounmap(%p, %08lx) [%d]\n",param_1,param_2,
                      iVar4);
  }
  if (param_1 < 0xffe1f000) {
    warn_slowpath_null("mm/early_ioremap.c",0xbd);
    return;
  }
  iVar3 = (7 - iVar4) * 0x20;
  while( true ) {
    if ((7 - iVar4) * 0x20 - (param_2 + 0xfff + (param_1 & 0xfff) >> 0xc) == iVar3) {
      (&DAT_c07fb614)[iVar4] = 0;
      return;
    }
    if (DAT_c07fb630 != 0) break;
    __set_fixmap(iVar3,0);
    iVar3 = iVar3 + -1;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc07e72b0);
  (*pcVar1)();
}
