// 功能：退出基带测试模式，恢复原先保存的指针和状态字段，撤销测试期间的硬件设置。
// 名称：FUN_00108ae8
// 地址：0x108ae8
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00108ae8(uint param_1)

{
  byte bVar1;
  int iVar2;

  func_0x000841b0(_DAT_00108b58,param_1);
  iVar2 = func_0x000890c4();
  if (iVar2 == 1) {
    FUN_001089a0(0);
    iVar2 = _DAT_00108b5c;
    *(undefined1 *)(_DAT_00108b5c + 0x254) = *_DAT_00108b60;
    *_DAT_00108b68 = *_DAT_00108b64;
    (*pcRam000001d0)(_DAT_00108b70,*_DAT_00108b6c | 0x100);
    bVar1 = *(byte *)(iVar2 + 0x254);
    *(byte *)(_DAT_00108b74 + 0x2d) = bVar1;
    if (param_1 < 2) {
      *_DAT_00108b7c = (ushort)bVar1 | *_DAT_00108b7c & 0xff00;
    }
    else if (param_1 == 2) {
      *_DAT_00108b78 = (ushort)bVar1 | *_DAT_00108b78 & 0xff00;
    }
  }
  return;
}
