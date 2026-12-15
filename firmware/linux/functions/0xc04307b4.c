// 功能：注册 die_notifier。
// 名称：register_die_notifier
// 地址：0xc04307b4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 register_die_notifier(int param_1)

{
  int *piVar1;
  int iVar2;

  vmalloc_sync_all();
  disableIRQinterrupts();
  piVar1 = (int *)&DAT_c08384e4;
  iVar2 = _DAT_c08384e4;
  if (_DAT_c08384e4 != 0) {
    do {
      if (*(int *)(iVar2 + 8) < *(int *)(param_1 + 8)) break;
      piVar1 = (int *)(iVar2 + 4);
      iVar2 = *(int *)(iVar2 + 4);
    } while (iVar2 != 0);
  }
  *(int *)(param_1 + 4) = iVar2;
  *piVar1 = param_1;
  return 0;
}
