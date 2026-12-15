// 功能：保存 mount_options。
// 名称：save_mount_options
// 地址：0xc04a5bf8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void save_mount_options(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;

  if (*(int *)(param_1 + 0x278) == 0) {
    uVar1 = kstrdup(param_2,0x24000c0);
    *(undefined4 *)(param_1 + 0x278) = uVar1;
    return;
  }
  iVar2 = save_mount_options_part_0();
  bVar3 = 0xfffffffe < _DAT_c08448b8;
  _DAT_c08448b8 = _DAT_c08448b8 + 1;
  *(uint *)(iVar2 + 0x38) = _DAT_c08448b8;
  _DAT_c08448bc = _DAT_c08448bc + (uint)bVar3;
  *(int *)(iVar2 + 0x3c) = _DAT_c08448bc;
  __wake_up(iVar2 + 0x30,1,1,0);
  return;
}
