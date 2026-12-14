// 功能：在模式 2 下检查 +0xaf 及首次处理标志，按需发送控制通知并维护 +0xa7 状态，最后转交原回调。
// 名称：FUN_00105ff4
// 地址：0x105ff4
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00105ff4(int param_1)

{
  int iVar1;

  if (*_DAT_00106048 == 2) {
    if (*(char *)(param_1 + 0xaf) == '\0') goto LAB_00106008;
    if (*_DAT_00106050 == '\0') {
      FUN_00105fd8();
      *_DAT_00106050 = '\x01';
    }
    FUN_001030e0(1,0);
  }
  if ((*_DAT_00106048 < 2) && (iVar1 = func_0x000b4b18(), iVar1 == 0)) {
    *(undefined1 *)(param_1 + 0xa7) = 4;
  }
LAB_00106008:
  (*_DAT_0010604c)(param_1);
  return;
}
