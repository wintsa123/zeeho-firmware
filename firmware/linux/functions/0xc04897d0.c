// 功能：汇总系统 swap 信息：遍历 swap_info 列表累加 total_swap_pages/free_swap_pages 等，并折算为 sysinfo 的 units，写入 freeswap/totalswap 字段。
// 名称：si_swapinfo
// 地址：0xc04897d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void si_swapinfo(int param_1)

{
  int iVar1;
  int *piVar3;
  int *piVar2;
  int iVar4;

  iVar1 = _DAT_c084320c;
  iVar4 = 0;
  if (_DAT_c0843188 != 0) {
    iVar4 = 0;
    piVar2 = (int *)&DAT_c084318c;
    do {
      piVar3 = piVar2 + 1;
      if ((*(uint *)*piVar2 & 3) == 1) {
        iVar4 = iVar4 + ((uint *)*piVar2)[0x15];
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)(&DAT_c084318c + _DAT_c0843188 * 4));
  }
  *(int *)(param_1 + 0x24) = _DAT_c0843208 + iVar4;
  *(int *)(param_1 + 0x20) = iVar4 + iVar1;
  return;
}
