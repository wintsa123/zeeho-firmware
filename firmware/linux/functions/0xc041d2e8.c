// 功能：释放 mm_struct：校验 magic 后调用 pgd_free，打印未释放的页表计数，最后归还 mm_cache。
// 名称：__mmdrop
// 地址：0xc041d2e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __mmdrop(undefined *param_1)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == &DAT_c0818cb0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc041d330);
    (*pcVar1)();
  }
  pgd_free(param_1,*(undefined4 *)(param_1 + 0x24));
  piVar3 = (int *)(param_1 + 0x144);
  iVar2 = 0;
  do {
    if (*piVar3 != 0) {
      printk(&DAT_c074cc48,param_1,iVar2);
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar2 != 4);
  if (*(int *)(param_1 + 0x30) != 0) {
    printk(&DAT_c074cc7c,*(undefined4 *)(param_1 + 0x30));
  }
  kmem_cache_free(_DAT_c0837b80,param_1);
  return;
}
