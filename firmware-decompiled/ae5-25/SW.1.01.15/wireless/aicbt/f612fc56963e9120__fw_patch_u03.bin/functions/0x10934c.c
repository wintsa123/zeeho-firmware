// 功能：按首参数索引获取对象，安装 +0x1c 回调，检查 +0x3c 阶段并调整关联时序、控制字及 +0x3a 状态。
// 名称：entry_0010934c
// 地址：0x10934c
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_0010934c(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  ushort uVar11;

  iVar6 = _DAT_001629e4;
  iVar10 = *(int *)(param_1 * 4 + _DAT_001629e4);
  bVar1 = *(byte *)(iVar10 + 0x3c);
  *(undefined1 **)(iVar10 + 0x1c) = &LAB_00100070_1;
  iVar4 = func_0x000c68f0();
  *(undefined4 *)(iVar10 + 0x28) = 0;
  func_0x000d8304(0);
  if (_DAT_00162c18 == -1) {
    if (_DAT_0016ab5c == -1) {
      *(uint *)(iVar10 + 4) =
           ((uint)*(ushort *)(iVar10 + 0x34) - (uint)*(ushort *)(iVar10 + 0x36)) * 2 + iVar4 &
           0xffffffe;
    }
    else {
      *(uint *)(iVar10 + 4) = DAT_0010e09c * 2 + iVar4 & 0xffffffe;
    }
  }
  else {
    *(int *)(iVar10 + 4) = _DAT_00162c18;
  }
  iVar8 = 0;
  *(undefined4 *)(iVar10 + 8) = 0;
  *(uint *)(iVar10 + 0x28) = (uint)*(ushort *)(iVar10 + 0x36);
  do {
    if (*(int *)(iVar8 * 4 + 0x162738) != 0) {
      bVar2 = true;
      goto LAB_0010939e;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 != 7);
  bVar2 = false;
LAB_0010939e:
  pcVar9 = &DAT_0016a670;
  do {
    if (*pcVar9 == '\t') {
      bVar3 = true;
      goto LAB_001093b4;
    }
    pcVar9 = pcVar9 + 0x40;
  } while (pcVar9 != (char *)0x16a7b0);
  bVar3 = false;
LAB_001093b4:
  if (_DAT_00162c18 == -1) {
    if (_DAT_0016ab5c == -1) {
      if ((bVar2) || (_DAT_001629f0 != 0)) {
        *(uint *)(iVar10 + 4) = DAT_0010e09c * 4 + iVar4 & 0xffffffe;
      }
      else if (bVar3) {
        *(uint *)(iVar10 + 4) = iVar4 + DAT_0010e09c & 0xffffffe;
      }
    }
    else {
      *(uint *)(iVar10 + 4) = iVar4 + DAT_0010e09c & 0xffffffe;
    }
  }
  else {
    *(int *)(iVar10 + 4) = _DAT_00162c18;
  }
  uVar5 = (uint)*(ushort *)(iVar10 + 0x36) * 0x4e2;
  uVar7 = _DAT_0016ab60 - 0x9c4;
  if (uVar5 < _DAT_0016ab60 - 0x9c4) {
    uVar7 = uVar5;
  }
  *(uint *)(iVar10 + 0x10) = uVar7;
  if ((*(uint *)(iVar6 + 8) < 0x10000000) &&
     ((*(int *)(iVar10 + 4) - *(uint *)(iVar6 + 8) & 0xfffffff) < 0x7ffffff)) {
    (*(code *)&SUB_000cc238)();
  }
  else {
    if (param_3 == 0) {
      *(undefined1 *)(iVar10 + 0x16) = uRam000d91a2;
      *(undefined4 *)(iVar10 + 0x2c) = *(undefined4 *)(iVar10 + 4);
    }
    *(ushort *)(iVar10 + 0x14) = DAT_000d91a3 & 0xf | 0x6000;
    iVar4 = (uint)bVar1 * 0x5a;
    *(ushort *)(iVar4 + 0x4061017a) =
         (ushort)*(byte *)(iVar10 + 0x3f) | (ushort)*(byte *)(iVar10 + 0x3f) << 2 | 0x1000;
    *(undefined2 *)(iVar4 + 0x40610196) = *(undefined2 *)(iVar10 + 0x28);
    if (*(byte *)(iVar10 + 0x3e) - 10 < 2) {
      *(undefined2 *)(iVar4 + 0x4061019e) = 0x3e72;
    }
    uVar7 = *(uint *)(iVar10 + 0x28);
    if (0x3fff < uVar7) {
      uVar7 = 0x3fff;
    }
    *(ushort *)(iVar4 + 0x40610190) = (ushort)uVar7 | 0x8000;
    *(undefined2 *)(iVar4 + 0x406101bc) = 0;
    if ((int)((uint)*(byte *)(iVar6 + 0x14) << 0x1e) < 0) {
      *(undefined2 *)(iVar4 + 0x4061017c) = *(undefined2 *)(iVar6 + 0xe);
      *(undefined2 *)(iVar4 + 0x4061017e) = *(undefined2 *)(iVar6 + 0x10);
      *(undefined2 *)(iVar4 + 0x40610180) = *(undefined2 *)(iVar6 + 0x12);
    }
    uVar7 = (*(byte *)(iVar6 + 0x14) & 3) >> 1;
    uVar11 = 1;
    if (*(byte *)(iVar6 + 0x16) == 0) {
      uVar11 = (ushort)uVar7;
    }
    *(ushort *)(iVar4 + 0x4061018a) =
         (ushort)*(byte *)(iVar6 + 0x16) << 6 | (ushort)*(byte *)(iVar6 + 0x15) << 8 |
         (ushort)(DAT_001629ea != '\0') * 8 | (ushort)(uVar7 << 2) | uVar11;
    *(ushort *)(iVar4 + 0x40610176) =
         (ushort)*(byte *)(iVar10 + 0x3e) | *(ushort *)(iVar4 + 0x40610176) & 0xffe0;
    iVar6 = func_0x000d6568(iVar10);
    if (iVar6 == 0) {
      *(undefined1 *)(iVar10 + 0x47) = 0;
      *(undefined2 *)(iVar10 + 0x3a) = 0;
    }
    else {
      (*_DAT_00161990)(0,0,0);
    }
  }
  return;
}
