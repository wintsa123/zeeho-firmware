// 功能：创建 kmalloc_caches。
// 名称：create_kmalloc_caches
// 地址：0xc07e5d9e
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void create_kmalloc_caches(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;

  puVar2 = &UNK_c07fca50;
  iVar3 = 6;
  piVar4 = (int *)&DAT_c08424ac;
  do {
    if (*piVar4 == 0) {
      iVar1 = create_kmalloc_cache
                        (*(undefined4 *)(puVar2 + 0x30),*(undefined4 *)(puVar2 + 0x34),param_1);
      *piVar4 = iVar1;
    }
    puVar2 = puVar2 + 8;
    if ((_DAT_c084249c == 0) && (iVar3 == 7)) {
      _DAT_c084249c = create_kmalloc_cache("kmalloc-192",0xc0,param_1);
    }
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar3 != 0x17);
  _DAT_c0842490 = 3;
  return;
}
