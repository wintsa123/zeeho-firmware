// 功能：在模式 2 下检查 +0xaf 及首次处理标志，按需发送控制通知并维护 +0xa7 状态，最后转交原回调。
// 名称：FUN_001051d0
// 地址：0x1051d0
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001051d0(int param_1)

{
  int iVar1;

  if (*_DAT_00105224 == 2) {
    if (*(char *)(param_1 + 0xaf) == '\0') goto LAB_001051e4;
    if (*_DAT_0010522c == '\0') {
      FUN_001051b4();
      *_DAT_0010522c = '\x01';
    }
    FUN_00102a70(1,0);
  }
  if ((*_DAT_00105224 < 2) && (iVar1 = func_0x000b4830(), iVar1 == 0)) {
    *(undefined1 *)(param_1 + 0xa7) = 4;
  }
LAB_001051e4:
  (*_DAT_00105228)(param_1);
  return;
}
