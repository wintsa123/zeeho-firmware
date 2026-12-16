// 功能：处理事件 8 的四字节头，按 +10 的半字长度选择无负载提交、缓冲准备或重新同步。
// 名称：FUN_00106980
// 地址：0x106980
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00106980(void)

{
  int iVar1;
  int iVar2;

  func_0x000829a0(8);
  iVar1 = _DAT_001069cc;
  FUN_001065e8(_DAT_001069cc,_DAT_001069d0);
  iVar2 = _DAT_001069cc;
  if (*(short *)(iVar1 + 10) == 0) {
    func_0x000d4dc0(*(undefined2 *)(_DAT_001069cc + 8),0,0);
    FUN_00106610(iVar2);
  }
  else {
    iVar2 = FUN_0010688c(*(ushort *)(iVar1 + 8),*(ushort *)(iVar1 + 10));
    *(int *)(iVar1 + 4) = iVar2;
    if (iVar2 == 0) {
      FUN_00106684(iVar1);
    }
    else {
      FUN_00106650(_DAT_001069cc,*(undefined2 *)(_DAT_001069cc + 10));
    }
  }
  return;
}
