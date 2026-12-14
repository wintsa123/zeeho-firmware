// 功能：将调度对象 +0x4e 置 1，检查多个对象的状态。允许执行时立即安排 CTS，否则把 +0x4f 设成待处理。
// 名称：FUN_00101f0c
// 地址：0x101f0c
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101f0c(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;

  *(undefined1 *)(param_1 + 0x4e) = 1;
  iVar5 = *_DAT_00101fc0;
  iVar4 = *_DAT_00101fc4;
  iVar2 = *_DAT_00101fc8;
  iVar3 = *_DAT_00101fcc;
  *_DAT_00101fd0 = 0;
  bVar6 = false;
  if (iVar5 != 0) {
    bVar6 = *(char *)(iVar5 + 0x42) == '\x01';
  }
  if ((iVar4 != 0) && (*(char *)(iVar4 + 0x3a) == '\x01')) {
    bVar6 = true;
  }
  bVar1 = false;
  if ((iVar2 != 0) && (bVar1 = false, *(char *)(iVar2 + 0x3e) == '\x01')) {
    *(undefined4 *)(iVar2 + 0x28) = 0;
    bVar1 = true;
  }
  if ((iVar3 == 0) || (*(char *)(iVar3 + 0x2f) != '\x01')) {
    if (!bVar6) {
      if (!bVar1) goto LAB_00101f78;
      goto LAB_00101fa8;
    }
  }
  else {
    *(undefined4 *)(iVar3 + 0x28) = 0;
    if (!bVar6) {
LAB_00101fa8:
      *_DAT_00101fd4 = _DAT_00101fe4 & *_DAT_00101fd4 | 0x800000;
      goto LAB_00101f78;
    }
  }
  *_DAT_00101fd4 = _DAT_00101fd8 & *_DAT_00101fd4 | 0x200000;
LAB_00101f78:
  iVar2 = _DAT_00101fdc;
  *_DAT_00101fe0 = _DAT_00101fdc;
  if (*(char *)(iVar2 + 0x102) == '\0') {
    FUN_00101dec(param_1);
  }
  else {
    *(undefined1 *)(param_1 + 0x4f) = 1;
  }
  return;
}
