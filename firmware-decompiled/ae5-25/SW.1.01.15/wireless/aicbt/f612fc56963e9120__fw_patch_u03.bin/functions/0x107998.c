// 功能：处理事件 8 的四字节头，按 +10 的半字长度选择无负载提交、缓冲准备或重新同步。
// 名称：FUN_00107998
// 地址：0x107998
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00107998(void)

{
  int iVar1;
  int iVar2;

  func_0x000829e0(8);
  iVar1 = _DAT_001079e4;
  FUN_00107600(_DAT_001079e4,_DAT_001079e8);
  iVar2 = _DAT_001079e4;
  if (*(short *)(iVar1 + 10) == 0) {
    func_0x000d50a8(*(undefined2 *)(_DAT_001079e4 + 8),0,0);
    FUN_00107628(iVar2);
  }
  else {
    iVar2 = FUN_001078a4(*(ushort *)(iVar1 + 8),*(ushort *)(iVar1 + 10));
    *(int *)(iVar1 + 4) = iVar2;
    if (iVar2 == 0) {
      FUN_0010769c(iVar1);
    }
    else {
      FUN_00107668(_DAT_001079e4,*(undefined2 *)(_DAT_001079e4 + 10));
    }
  }
  return;
}
