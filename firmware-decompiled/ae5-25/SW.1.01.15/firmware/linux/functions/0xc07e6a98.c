// 功能：功能未能确认；可见对 memblock_isolate_range、memblock_remove_region 的调用。
// 名称：memblock_mem_limit_remove_map
// 地址：0xc07e6a98
// 组件：Linux
// 反编译器：Ghidra 12.2

void memblock_mem_limit_remove_map(uint param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iStack_20;
  int iStack_1c;

  if (param_1 == 0) {
    return;
  }
  piVar2 = (int *)&DAT_c0842b6c;
  while( true ) {
    if ((int *)0xc0842b77 < piVar2) {
      return;
    }
    if (param_1 <= (uint)piVar2[1]) break;
    param_1 = param_1 - piVar2[1];
    piVar2 = piVar2 + 3;
  }
  iVar3 = *piVar2 + param_1;
  if (iVar3 == -1) {
    return;
  }
  iVar1 = memblock_isolate_range(&DAT_c0818e58,iVar3,0xffffffff,&iStack_20,&iStack_1c);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = iStack_1c;
  while (iVar1 = iVar1 + -1, iStack_20 <= iVar1) {
    if (-1 < *(int *)(&DAT_c0842b74 + iVar1 * 0xc) << 0x1d) {
      memblock_remove_region(&DAT_c0818e58,iVar1);
    }
  }
  memblock_remove_range(&DAT_c0818e68,iVar3,0xffffffff);
  return;
}
