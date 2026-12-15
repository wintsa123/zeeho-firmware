// 功能：更新控制位和对象 +0x16，按 0x40044094 的位 1 选择临时清位路径，执行调度重排后恢复先前状态。
// 名称：FUN_00104a48
// 地址：0x104a48
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00104a48(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  *_DAT_00104ab8 = *_DAT_00104ab8 | 4;
  *(undefined1 *)(param_1 + 0x16) = *(undefined1 *)(_DAT_00104abc + 2);
  iVar2 = FUN_0010166c();
  iVar3 = FUN_001017f0(1,2);
  if (iVar2 != 0) {
    *_DAT_00104ab8 = *_DAT_00104ab8 & 0xfffffffb;
  }
  puVar1 = _DAT_00104ac0;
  if (*(char *)(param_1 + 0x4e) == '\x02') {
    func_0x000822d4(*_DAT_00104ac0);
    *puVar1 = 0;
  }
  else {
    uVar4 = func_0x000ab848();
    *(undefined4 *)(param_1 + 0x44) = uVar4;
    FUN_001044a4();
  }
  if (iVar3 == 0) {
    FUN_001017f0(0,2);
  }
  if (iVar2 != 0) {
    *_DAT_00104ab8 = *_DAT_00104ab8 | 4;
  }
  return;
}
