// 功能：分配 pids css：通过 kmem_cache_alloc 取对象并原子清零 current/max/events 等计数字段，失败返回 -ENOMEM。
// 名称：pids_css_alloc
// 地址：0xc045ba74
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int pids_css_alloc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar2 = kmem_cache_alloc(_DAT_c084249c,0x24080c0,param_3,0xc0842494,param_4);
  if (iVar2 == 0) {
    return -0xc;
  }
  puVar3 = (undefined4 *)(iVar2 + 0x68);
  HintPreloadData(puVar3);
  do {
    ExclusiveAccess(puVar3);
    bVar1 = (bool)hasExclusiveAccess(puVar3);
  } while (!bVar1);
  *puVar3 = 0;
  *(undefined4 *)(iVar2 + 0x6c) = 0;
  puVar3 = (undefined4 *)(iVar2 + 0x70);
  HintPreloadData(puVar3);
  do {
    ExclusiveAccess(puVar3);
    bVar1 = (bool)hasExclusiveAccess(puVar3);
  } while (!bVar1);
  *puVar3 = 0x8001;
  *(undefined4 *)(iVar2 + 0x74) = 0;
  puVar3 = (undefined4 *)(iVar2 + 0x80);
  HintPreloadData(puVar3);
  do {
    ExclusiveAccess(puVar3);
    bVar1 = (bool)hasExclusiveAccess(puVar3);
  } while (!bVar1);
  *puVar3 = 0;
  *(undefined4 *)(iVar2 + 0x84) = 0;
  return iVar2;
}
