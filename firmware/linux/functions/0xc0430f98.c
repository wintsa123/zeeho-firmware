// 功能：准备内核或内核线程凭据：复制当前任务或指定任务的 cred，重置 uid/gid、清空 capability 集合并设置安全字段，返回新 cred。
// 名称：prepare_kernel_cred
// 地址：0xc0430f98
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * prepare_kernel_cred(int param_1)

{
  bool bVar1;
  undefined4 *__dest;
  int *__src;
  int *piVar2;
  int iVar3;

  __dest = (undefined4 *)kmem_cache_alloc(_DAT_c08384ec,0x24000c0);
  if (__dest != (undefined4 *)0x0) {
    if (param_1 == 0) {
      __src = &DAT_c0809088;
      HintPreloadData(0xc0809088);
      do {
        ExclusiveAccess(0xc0809088);
        bVar1 = (bool)hasExclusiveAccess(0xc0809088);
      } while (!bVar1);
      DAT_c08090f8 = 0;
      DAT_c0809088 = DAT_c0809088 + 1;
    }
    else {
      __src = (int *)get_task_cred(param_1);
    }
    mmiocpy(__dest,__src,0x78);
    piVar2 = (int *)__dest[0x19];
    __dest[0x1c] = 0;
    HintPreloadData(piVar2);
    *__dest = 1;
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    piVar2 = (int *)__dest[0x1b];
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    __dest[0x15] = 0;
    __dest[0x16] = 0;
    __dest[0x17] = 0;
    __dest[0x18] = 0;
    *(undefined1 *)(__dest + 0x14) = 1;
    HintPreloadData(__src);
    do {
      ExclusiveAccess(__src);
      iVar3 = *__src;
      bVar1 = (bool)hasExclusiveAccess(__src);
    } while (!bVar1);
    *__src = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      __put_cred(__src);
      return __dest;
    }
  }
  return __dest;
}
