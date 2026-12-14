// 功能：处理事件 6 的三字节头。长度为零时直接分派无负载命令并重新接收，非零时准备负载或进入异常恢复。
// 名称：FUN_001076d8
// 地址：0x1076d8
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001076d8(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  func_0x000829e0(6);
  iVar2 = _DAT_0010773c;
  FUN_001075f0(_DAT_0010773c,_DAT_00107740);
  iVar4 = _DAT_0010773c;
  bVar1 = *(byte *)(iVar2 + 10);
  if (bVar1 == 0) {
    FUN_001071a8(*(undefined2 *)(_DAT_0010773c + 8),0,0);
    FUN_00107628(iVar4);
  }
  else {
    uVar3 = func_0x000d4d10(*(undefined2 *)(_DAT_0010773c + 8));
    iVar2 = _DAT_0010773c;
    if (uVar3 < bVar1) {
      FUN_0010769c(_DAT_0010773c);
    }
    else {
      iVar4 = func_0x0008218c(*(undefined1 *)(_DAT_0010773c + 10),1);
      *(int *)(iVar2 + 4) = iVar4;
      if (iVar4 == 0) {
        FUN_0010769c(_DAT_0010773c);
      }
      else {
        FUN_00107668(iVar2,*(undefined1 *)(iVar2 + 10));
      }
    }
  }
  return;
}
