// 功能：初始化内存分配器 bank：保存基址与长度到 bank 表（最多 2 个），并设为当前 bank
// 名称：dlMallocInit
// 地址：0xc04156b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 dlMallocInit(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  if (_DAT_c08362b8 < 2) {
    iVar1 = _DAT_c08362b8 * 8;
    _DAT_c08362b8 = _DAT_c08362b8 + 1;
    *(undefined4 *)(&DAT_c08362a8 + iVar1) = param_1;
    *(undefined4 *)(&DAT_c08362ac + iVar1) = param_2;
    _DAT_c08362a4 = &DAT_c08362a8 + iVar1;
    return 0;
  }
  printk(&DAT_c074a7e8,"dlMallocInit",_DAT_c08362b8,2);
  return 0xffffffff;
}
