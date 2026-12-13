// 功能：功能未能确认；根据 *(undefined1 *)(iVar7 + 0x12) 分派处理分支。
// 名称：FUN_00f2af34
// 地址：0xf2af34
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f2af34(uint param_1,short *param_2)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;

  uVar10 = 0;
  *param_2 = 0;
  FUN_00f352a0(*(undefined1 *)(_DAT_00f97a90 + 2),*(char *)(_DAT_00f97a90 + 8) == '\0');
  FUN_00f352a0(*(undefined1 *)(_DAT_00f97a90 + 4),*(char *)(_DAT_00f97a90 + 10) == '\0');
  FUN_00f352a0(*(undefined1 *)(_DAT_00f97a90 + 5),*(char *)(_DAT_00f97a90 + 0xb) == '\0');
  FUN_00f5822c(*(undefined2 *)(_DAT_00f97a90 + 0xc));
  FUN_00f352a0(*(undefined1 *)(_DAT_00f97a90 + 5),*(undefined1 *)(_DAT_00f97a90 + 0xb));
  FUN_00f5822c(*(undefined2 *)(_DAT_00f97a90 + 0xc));
  do {
    if (_DAT_00f97a94 <= uVar10) {
      FUN_00f5822c(*(undefined2 *)(_DAT_00f97a90 + 0xc));
      iVar7 = 1 - (uint)*(byte *)(_DAT_00f97a90 + 10);
      if (1 < *(byte *)(_DAT_00f97a90 + 10)) {
        iVar7 = 0;
      }
      FUN_00f352a0(*(undefined1 *)(_DAT_00f97a90 + 4),iVar7);
      iVar7 = 1 - (uint)*(byte *)(_DAT_00f97a90 + 8);
      if (1 < *(byte *)(_DAT_00f97a90 + 8)) {
        iVar7 = 0;
      }
      FUN_00f352a0(*(undefined1 *)(_DAT_00f97a90 + 2),iVar7);
      iVar7 = 1 - (uint)*(byte *)(_DAT_00f97a90 + 0xb);
      if (1 < *(byte *)(_DAT_00f97a90 + 0xb)) {
        iVar7 = 0;
      }
      FUN_00f352a0(*(undefined1 *)(_DAT_00f97a90 + 5),iVar7);
      return;
    }
    iVar7 = _DAT_00f97a90 + uVar10 * 4;
    switch(*(undefined1 *)(iVar7 + 0x12)) {
    case 1:
      bVar9 = *(byte *)(_DAT_00f97a90 + uVar10 * 4 + 0x15);
      uVar5 = (uint)(bVar9 >> 4);
      goto LAB_00f2b14c;
    case 2:
      bVar9 = *(byte *)(_DAT_00f97a90 + uVar10 * 4 + 0x15) >> 4;
      if (bVar9 != 2) {
        uVar5 = (uint)(bVar9 == *(byte *)(_DAT_00f97a90 + 8));
        goto LAB_00f2b0f4;
      }
      iVar7 = 1 - (uint)*(byte *)(_DAT_00f97a90 + 10);
      if (1 < *(byte *)(_DAT_00f97a90 + 10)) {
        iVar7 = 0;
      }
      FUN_00f352a0(*(undefined1 *)(_DAT_00f97a90 + 4),iVar7);
      FUN_00f5822c(*(undefined2 *)(_DAT_00f97a90 + 0x10));
      FUN_00f3523c(*(undefined1 *)(_DAT_00f97a90 + 2),0);
      FUN_00f5822c(*(undefined2 *)(_DAT_00f97a90 + 0xc));
      FUN_00f352a0(*(undefined1 *)(_DAT_00f97a90 + 4),*(undefined1 *)(_DAT_00f97a90 + 10));
      FUN_00f5822c(*(undefined2 *)(_DAT_00f97a90 + 0xe));
      iVar7 = 1 - (uint)*(byte *)(_DAT_00f97a90 + 10);
      if (1 < *(byte *)(_DAT_00f97a90 + 10)) {
        iVar7 = 0;
      }
      FUN_00f352a0(*(undefined1 *)(_DAT_00f97a90 + 4),iVar7);
      goto LAB_00f2b27c;
    case 3:
      uVar5 = (uint)(*(byte *)(_DAT_00f97a90 + 8) ==
                    *(byte *)(_DAT_00f97a90 + uVar10 * 4 + 0x15) >> 4);
      goto LAB_00f2b0f4;
    case 4:
      uVar5 = (uint)(*(byte *)(_DAT_00f97a90 + 8) !=
                    *(byte *)(_DAT_00f97a90 + uVar10 * 4 + 0x15) >> 4);
LAB_00f2b0f4:
      uVar4 = 0;
      uVar6 = 1;
      bVar9 = 0;
      goto LAB_00f2b100;
    case 5:
      bVar9 = *(byte *)(_DAT_00f97a90 + uVar10 * 4 + 0x15);
      uVar5 = param_1;
LAB_00f2b14c:
      uVar4 = *(undefined1 *)(iVar7 + 0x13);
      bVar9 = bVar9 & 0xf;
      uVar6 = *(undefined1 *)(iVar7 + 0x14);
LAB_00f2b100:
      FUN_00f2ab0c(uVar5,uVar4,uVar6,bVar9);
      break;
    case 6:
      FUN_00f3523c(*(undefined1 *)(_DAT_00f97a90 + 2),0);
      sVar2 = *param_2;
      iVar7 = _DAT_00f97a90 + uVar10 * 4;
      uVar5 = (uint)*(byte *)(iVar7 + 0x13);
      bVar9 = *(byte *)(iVar7 + 0x14);
      uVar8 = 0;
      bVar1 = *(byte *)(_DAT_00f97a90 + uVar10 * 4 + 0x15);
      for (uVar11 = 0; (int)(uVar5 - uVar11) < (int)(uint)bVar9; uVar11 = uVar11 - 1) {
        iVar7 = 1 - (uint)*(byte *)(_DAT_00f97a90 + 10);
        if (1 < *(byte *)(_DAT_00f97a90 + 10)) {
          iVar7 = 0;
        }
        FUN_00f352a0(*(undefined1 *)(_DAT_00f97a90 + 4),iVar7);
        FUN_00f5822c(*(undefined2 *)(_DAT_00f97a90 + 0x10));
        if (*(char *)(_DAT_00f97a90 + 1) == '\0') {
          uVar4 = *(undefined1 *)(_DAT_00f97a90 + 2);
        }
        else {
          uVar4 = *(undefined1 *)(_DAT_00f97a90 + 3);
        }
        iVar7 = FUN_00f35304(uVar4);
        if (iVar7 != 0) {
          uVar3 = uVar11;
          if ((bVar1 & 0xf) != 0) {
            uVar3 = uVar5 * 2 - uVar11;
          }
          uVar8 = uVar8 | 1 << (uVar3 & 0xff);
        }
        FUN_00f5822c(*(undefined2 *)(_DAT_00f97a90 + 0xc));
        FUN_00f352a0(*(undefined1 *)(_DAT_00f97a90 + 4),*(undefined1 *)(_DAT_00f97a90 + 10));
        FUN_00f5822c(*(undefined2 *)(_DAT_00f97a90 + 0xe));
      }
      *param_2 = sVar2 + (short)uVar8;
LAB_00f2b27c:
      FUN_00f3523c(*(undefined1 *)(_DAT_00f97a90 + 2),1);
      break;
    case 7:
      iVar7 = 1 - (uint)*(byte *)(_DAT_00f97a90 + 8);
      if (1 < *(byte *)(_DAT_00f97a90 + 8)) {
        iVar7 = 0;
      }
      FUN_00f352a0(*(undefined1 *)(_DAT_00f97a90 + 2),iVar7);
      iVar7 = 1 - (uint)*(byte *)(_DAT_00f97a90 + 10);
      if (1 < *(byte *)(_DAT_00f97a90 + 10)) {
        iVar7 = 0;
      }
      FUN_00f352a0(*(undefined1 *)(_DAT_00f97a90 + 4),iVar7);
      FUN_00f5822c(*(undefined2 *)(_DAT_00f97a90 + 0xc));
      uVar8 = (uint)*(byte *)(_DAT_00f97a90 + 0xb);
      uVar5 = (uint)(*(byte *)(_DAT_00f97a90 + uVar10 * 4 + 0x15) >> 4);
      if ((uVar5 != uVar8) && (uVar5 = 1 - uVar8, 1 < uVar8)) {
        uVar5 = 0;
      }
      FUN_00f352a0(*(undefined1 *)(_DAT_00f97a90 + 5),uVar5);
      FUN_00f5822c(*(undefined2 *)(_DAT_00f97a90 + 0xc));
      break;
    default:
      FUN_00f19ce4("[TCON]error unknown header\n");
    }
    uVar10 = uVar10 + 1;
  } while( true );
}
