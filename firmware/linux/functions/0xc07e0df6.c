// 功能：后期页表内存分配(late_alloc)：按长度计算 order(32-LZCOUNT(页数))，调用 __get_free_pages(GFP 参数, order) 分配内存，失败时 software_udf 崩溃；成功后依据分配的 struct page 所属 zone 原子递增页计数，同时递增全局计数 _DAT_c0842440，完成后续页表映射所需内存记账。
// 名称：late_alloc
// 地址：0xc07e0df6
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void late_alloc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;

  iVar3 = __get_free_pages(0x26080c0,0x20 - LZCOUNT(param_1 - 1U >> 0xc),param_3,param_4,param_4);
  if (iVar3 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc07e0e62);
    (*pcVar1)();
  }
  piVar4 = (int *)(&DAT_c0834180 +
                  (*(int *)(_DAT_c08424f8 + (iVar3 + 0x40000000U >> 0xc) * 0x20) >> 0x1f) * -0x2e0);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar2 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar2);
  *piVar4 = *piVar4 + 1;
  HintPreloadData(0xc0842440);
  do {
    ExclusiveAccess(0xc0842440);
    bVar2 = (bool)hasExclusiveAccess(0xc0842440);
  } while (!bVar2);
  _DAT_c0842440 = _DAT_c0842440 + 1;
  return;
}
