// 功能：根据输入方向保存或恢复两个全局指针，快照位于关联结构的 +8 与 +0xc，缺失时采用默认回调。
// 名称：FUN_001089a0
// 地址：0x1089a0
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001089a0(int param_1)

{
  int iVar1;

  iVar1 = _DAT_001089e8;
  if (param_1 == 0) {
    *(int *)(_DAT_001089e8 + 8) = *_DAT_001089e0;
    *(int *)(iVar1 + 0xc) = *_DAT_001089e4;
  }
  else {
    if ((*_DAT_001089e0 == 0) || (*_DAT_001089e4 == 0)) {
      *_DAT_001089e0 = *(int *)(_DAT_001089e8 + 8);
      *_DAT_001089e4 = *(int *)(iVar1 + 0xc);
    }
    iVar1 = _DAT_001089e8;
    *(undefined4 *)(_DAT_001089e8 + 8) = _DAT_001089ec;
    *(undefined4 *)(iVar1 + 0xc) = _DAT_001089f0;
  }
  return;
}
