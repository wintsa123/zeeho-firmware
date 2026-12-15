// 功能：处理事件 6 的三字节头。长度为零时直接分派无负载命令并重新接收，非零时准备负载或进入异常恢复。
// 名称：FUN_001066c0
// 地址：0x1066c0
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001066c0(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  func_0x000829a0(6);
  iVar2 = _DAT_00106724;
  FUN_001065d8(_DAT_00106724,_DAT_00106728);
  iVar4 = _DAT_00106724;
  bVar1 = *(byte *)(iVar2 + 10);
  if (bVar1 == 0) {
    FUN_001061a4(*(undefined2 *)(_DAT_00106724 + 8),0,0);
    FUN_00106610(iVar4);
  }
  else {
    uVar3 = func_0x000d4a28(*(undefined2 *)(_DAT_00106724 + 8));
    iVar2 = _DAT_00106724;
    if (uVar3 < bVar1) {
      FUN_00106684(_DAT_00106724);
    }
    else {
      iVar4 = func_0x0008214c(*(undefined1 *)(_DAT_00106724 + 10),1);
      *(int *)(iVar2 + 4) = iVar4;
      if (iVar4 == 0) {
        FUN_00106684(_DAT_00106724);
      }
      else {
        FUN_00106650(iVar2,*(undefined1 *)(iVar2 + 10));
      }
    }
  }
  return;
}
