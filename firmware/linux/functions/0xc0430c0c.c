// 功能：准备可修改的凭据副本：从 cred 缓存分配并复制当前任务 cred 的全部字段，增加 user/group/keyring 等引用。
// 名称：prepare_creds
// 地址：0xc0430c0c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * prepare_creds(void)

{
  bool bVar1;
  undefined4 *__dest;
  undefined4 in_r3;
  int *piVar2;
  int iVar3;
  undefined4 uStack_10;

  iVar3 = *(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc);
  uStack_10 = in_r3;
  __dest = (undefined4 *)kmem_cache_alloc(_DAT_c08384ec,0x24000c0);
  if (__dest != (undefined4 *)0x0) {
    mmiocpy(__dest,*(void **)(iVar3 + 0x308),0x78);
    piVar2 = (int *)__dest[0x1b];
    __dest[0x1c] = 0;
    HintPreloadData(piVar2);
    *__dest = 1;
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    piVar2 = (int *)__dest[0x19];
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    piVar2 = (int *)__dest[0x15];
    if (piVar2 != (int *)0x0) {
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
    }
    piVar2 = (int *)__dest[0x16];
    if (piVar2 != (int *)0x0) {
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
    }
    piVar2 = (int *)__dest[0x17];
    if (piVar2 != (int *)0x0) {
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
    }
    piVar2 = (int *)__dest[0x18];
    if (piVar2 != (int *)0x0) {
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
    }
  }
  return __dest;
}
