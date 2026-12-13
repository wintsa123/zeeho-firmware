// 功能：功能未能确认；可见对 memblock_alloc_range_nid 的调用。
// 名称：memblock_alloc_nid
// 地址：0xc07e676c
// 组件：Linux
// 反编译器：Ghidra 12.2

int memblock_alloc_nid(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  if (DAT_c084255c == '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = 2;
  }
  do {
    iVar1 = memblock_alloc_range_nid(param_1,param_2,0,0,param_3,iVar2);
    if (iVar1 != 0) {
      return iVar1;
    }
    bVar3 = iVar2 != 0;
    iVar2 = 0;
  } while (bVar3);
  return 0;
}
