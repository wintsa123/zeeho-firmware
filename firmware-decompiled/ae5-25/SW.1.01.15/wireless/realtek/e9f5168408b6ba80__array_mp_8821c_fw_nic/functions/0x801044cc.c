// 功能：功能未能确认；可见对 *_DAT_8003e3d8 执行掩码为 0xfd 的按位与操作。
// 名称：FUN_801044cc
// 地址：0x801044cc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801044cc(int param_1,undefined1 param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = (uint)DAT_8020453c;
  FUN_80033008(uVar2);
  uVar2 = FUN_800343d4(uVar2 & 0x7f,param_2);
  if ((uVar2 & 0x7f) != 0) {
    iVar1 = FUN_8003245c(*(byte *)(param_1 + 1) & 0xf,*(undefined1 *)(param_1 + 2));
    if (iVar1 == 3) {
      if ((*_DAT_8003e3d8 & 2) != 0) {
        *_DAT_8003e3d8 = *_DAT_8003e3d8 & 0xfd;
      }
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return 0xff;
}
