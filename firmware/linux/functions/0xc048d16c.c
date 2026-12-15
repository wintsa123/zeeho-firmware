// 功能：cleancache 写页：检查后端与池号，按文件键+页偏移调用 ops->put_page 将页放入缓存
// 名称：__cleancache_put_page
// 地址：0xc048d16c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cleancache_put_page(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uStack_2c = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  if (DAT_c0800984 != 0) {
    iVar2 = *(int *)(*(int *)(**(int **)(param_1 + 4) + 0x1c) + 0x280);
    if ((iVar2 < 0) || (iVar1 = cleancache_get_key(**(int **)(param_1 + 4),&uStack_30), iVar1 < 0))
    {
      return;
    }
    (**(code **)(DAT_c0800984 + 0xc))
              (iVar2,uStack_30,uStack_2c,uStack_28,uStack_24,uStack_20,uStack_1c,
               *(undefined4 *)(param_1 + 8),param_1);
  }
  bVar3 = 0xfffffffe < _DAT_c0843258;
  _DAT_c0843258 = _DAT_c0843258 + 1;
  _DAT_c084325c = _DAT_c084325c + (uint)bVar3;
  return;
}
