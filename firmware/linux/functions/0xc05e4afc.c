// 功能：输入子系统默认 setkeycode 实现：在 keycode 表范围内替换扫描码对应键值，并同步更新 keybitmap 位图。
// 名称：input_default_setkeycode
// 地址：0xc05e4afc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 input_default_setkeycode(int param_1,byte *param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;

  uVar3 = *(uint *)(param_1 + 0xb0);
  if (uVar3 == 0) {
    return 0xffffffea;
  }
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    uVar5 = (uint)*(ushort *)(param_2 + 2);
  }
  else {
    bVar1 = param_2[1];
    if (bVar1 == 2) {
      uVar5 = (uint)*(ushort *)(param_2 + 8);
    }
    else if (bVar1 == 4) {
      uVar5 = *(uint *)(param_2 + 8);
    }
    else {
      if (bVar1 != 1) {
        return 0xffffffea;
      }
      uVar5 = (uint)param_2[8];
    }
  }
  if ((*(uint *)(param_1 + 0xac) <= uVar5) ||
     ((uVar3 < 4 && (*(uint *)(param_2 + 4) >> ((uVar3 & 0x1f) << 3) != 0)))) {
    return 0xffffffea;
  }
  if (uVar3 == 1) {
    iVar4 = *(int *)(param_1 + 0xb4);
    *param_3 = (uint)*(byte *)(iVar4 + uVar5);
    *(char *)(iVar4 + uVar5) = (char)*(undefined4 *)(param_2 + 4);
  }
  else if (uVar3 == 2) {
    iVar4 = *(int *)(param_1 + 0xb4);
    *param_3 = (uint)*(ushort *)(iVar4 + uVar5 * 2);
    *(short *)(iVar4 + uVar5 * 2) = (short)*(undefined4 *)(param_2 + 4);
  }
  else {
    iVar4 = *(int *)(param_1 + 0xb4);
    *param_3 = *(uint *)(iVar4 + uVar5 * 4);
    *(undefined4 *)(iVar4 + uVar5 * 4) = *(undefined4 *)(param_2 + 4);
  }
  uVar3 = *param_3;
  iVar4 = param_1 + 0x1c;
  bVar8 = 0x2ff < uVar3;
  if (!bVar8) {
    bVar8 = ((int)uVar3 >> 4 & 1U) != 0;
    *(uint *)(iVar4 + ((int)uVar3 >> 5) * 4) =
         *(uint *)(iVar4 + ((int)uVar3 >> 5) * 4) & ~(1 << (uVar3 & 0x1f));
    uVar3 = *(uint *)(param_1 + 0xac);
    if (uVar3 != 0) {
      uVar6 = *param_3;
      uVar5 = 0;
      iVar7 = *(int *)(param_1 + 0xb4);
      do {
        if (*(int *)(param_1 + 0xb0) == 1) {
          uVar2 = (uint)*(byte *)(iVar7 + uVar5);
        }
        else if (*(int *)(param_1 + 0xb0) == 2) {
          uVar2 = (uint)*(ushort *)(iVar7 + uVar5 * 2);
        }
        else {
          uVar2 = *(uint *)(iVar7 + uVar5 * 4);
        }
        if (uVar6 == uVar2) {
          uVar3 = uVar6 & 0x1f;
          uVar5 = uVar6 + 0x1f & (int)uVar6 >> 0x20;
          if (uVar6 < uVar2) {
            uVar5 = uVar6;
          }
          if (-1 < (int)-uVar6) {
            uVar3 = -(-uVar6 & 0x1f);
          }
          uVar3 = uVar3 & 0xff;
          bVar8 = uVar3 == 0 && uVar6 == 0 || uVar3 != 0 && (1 << uVar3 - 1 & 0x80000000U) != 0;
          *(uint *)(iVar4 + ((int)uVar5 >> 5) * 4) =
               *(uint *)(iVar4 + ((int)uVar5 >> 5) * 4) | 1 << uVar3;
          break;
        }
        uVar5 = uVar5 + 1;
        bVar8 = uVar3 <= uVar5;
      } while (uVar5 != uVar3);
    }
  }
  uVar5 = *(uint *)(param_2 + 4);
  uVar3 = uVar5 + 0x1f & (int)uVar5 >> 0x20;
  if (!bVar8) {
    uVar3 = uVar5;
  }
  uVar6 = uVar5 & 0x1f;
  if (-1 < (int)-uVar5) {
    uVar6 = -(-uVar5 & 0x1f);
  }
  *(uint *)(iVar4 + ((int)uVar3 >> 5) * 4) =
       *(uint *)(iVar4 + ((int)uVar3 >> 5) * 4) | 1 << (uVar6 & 0xff);
  return 0;
}
