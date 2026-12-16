// 功能：注销 filesystem。
// 名称：unregister_filesystem
// 地址：0xc04a4cfc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 unregister_filesystem(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  puVar1 = (undefined4 *)&DAT_c0844868;
  if (_DAT_c0844868 == 0) {
    return 0xffffffea;
  }
  iVar3 = _DAT_c0844868;
  if (param_1 != _DAT_c0844868) {
    do {
      iVar2 = iVar3;
      iVar3 = *(int *)(iVar2 + 0x14);
      if (iVar3 == 0) {
        return 0xffffffea;
      }
    } while (param_1 != iVar3);
    puVar1 = (undefined4 *)(iVar2 + 0x14);
  }
  *puVar1 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x14) = 0;
  synchronize_sched();
  return 0;
}
