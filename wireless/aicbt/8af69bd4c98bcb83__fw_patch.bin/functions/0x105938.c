// 功能：遍历共享事件队列，比较读写索引并解析每项的半字字段。在队列空闲且 +0x102 为零时发出 0x200 通知。
// 名称：entry_00105938
// 地址：0x105938
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00105938(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  ushort *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  code *pcVar12;
  int iVar13;
  bool bVar14;

  DAT_0010c3e8 = 0x162a74;
  uVar10 = (uint)DAT_00162b74;
  if (DAT_00162b75 == uVar10) {
    iVar13 = 0x162a74;
  }
  else {
    iVar13 = 0x162a74;
    while( true ) {
      puVar8 = (ushort *)((uVar10 + 0x4061000) * 0x10);
      uVar11 = (*puVar8 & 0x3f) >> 3;
      if (2 < uVar11 - 3) break;
      uVar4 = FUN_001021e8();
      iVar3 = _DAT_0016271c;
      iVar2 = _DAT_00162714;
      bVar14 = DAT_0010bd98 < 2;
      uVar9 = *(uint *)(iVar13 + uVar10 * 0x10 + 4);
      if (uVar9 == 0xb7175) {
        if (DAT_0010bd98 == 2) {
          FUN_00102a70(2,0);
        }
      }
      else if (uVar9 < 0xb7176) {
        if (uVar9 == 0xae7f1) {
          if ((uVar4 & 0xff) != 0 || bVar14) {
            *(undefined4 *)(_DAT_0016271c + 0x28) = 0;
            *(undefined1 *)(iVar3 + 0x51) = 1;
            uVar9 = FUN_001035b0();
            if (uVar9 < 2) {
              *(undefined2 *)(iVar3 + 0x2c) = 0x800;
              *(undefined2 *)(iVar3 + 0x2e) = 0x12;
            }
            else {
              *(undefined2 *)(iVar3 + 0x2c) = 0x4000;
              *(undefined2 *)(iVar3 + 0x2e) = 4;
            }
            if (DAT_0010bd98 == 2) {
              if (uVar4 == 0) goto LAB_00105b06;
              *(undefined **)(iVar3 + 0x1c) = &DAT_00100001;
              *(undefined2 *)(iVar3 + 0x2c) = 0x800;
              *(undefined2 *)(iVar3 + 0x2e) = 0x12;
            }
          }
          else if (DAT_0010bd98 == 2) {
LAB_00105b06:
            *(undefined **)(iVar3 + 0x1c) = &DAT_00100001;
            *(undefined2 *)(iVar3 + 0x2c) = 0x100;
            *(undefined2 *)(iVar3 + 0x2e) = 0x12;
          }
        }
        else if (uVar9 == 0xb6c29) {
          if (DAT_0010bd98 == 2) {
            iVar13 = *(int *)((uint)*(byte *)(iVar13 + uVar10 * 0x10 + 8) * 4 + 0x16272c);
            if ((*(char *)(iVar13 + 0xaf) == '\0') && (DAT_0010c3b4 == '\x01')) {
              FUN_00105270();
              DAT_0010c3b4 = '\0';
            }
            if (*(char *)(iVar13 + 0xa0) == '\x02') {
              FUN_00102a70(2,1);
            }
          }
        }
        else if (uVar9 == 0xac7b9) {
          if ((uVar4 & 0xff) != 0 || bVar14) {
            *(undefined4 *)(_DAT_00162714 + 0x28) = 0;
            *(undefined1 *)(iVar2 + 0x34) = 1;
          }
          iVar13 = func_0x000b4830();
          *(ushort *)(iVar2 + 0x30) = (-(ushort)(iVar13 != 0) & 0x1000) + 0x1000;
          *(undefined2 *)(iVar2 + 0x32) = 0x12;
        }
      }
      else if (uVar9 == 0xc8d01) {
        if ((DAT_0010bd98 < 2) && (uVar4 != 0)) {
          *(undefined4 *)(*(int *)(*(int *)(iVar13 + uVar10 * 0x10 + 8) * 4 + 0x162978) + 0x6c) =
               0xc00;
        }
      }
      else if ((uVar9 == 0xd02e5) && (_DAT_001629e4 != 0)) {
        iVar13 = *(int *)(*(int *)(iVar13 + uVar10 * 0x10 + 8) * 4 + _DAT_001629e4);
        if ((uVar4 & 0xff) != 0 || bVar14) {
          *(undefined2 *)(iVar13 + 0x30) = 800;
        }
        *(undefined4 *)(iVar13 + 0x28) = 0;
      }
      puVar6 = (undefined4 *)(DAT_0010c3e8 + uVar10 * 0x10);
      uVar5 = puVar6[1];
      uVar7 = *puVar6;
      uVar1 = *puVar8;
      iVar13 = func_0x000ab570();
      func_0x000841b0("E:%x,%x,%x,%x,%x\n",uVar5,uVar7,uVar10,(uVar1 & 0x3f) >> 3,
                      iVar13 - *(int *)(uVar10 * 0x10 + DAT_0010c3e8));
      puVar6 = (undefined4 *)(DAT_0010c3e8 + uVar10 * 0x10);
      pcVar12 = (code *)puVar6[1];
      if (pcVar12 == (code *)0x0) {
        (*_DAT_00161990)(0,0,0);
      }
      else {
        (*pcVar12)(*puVar6,*(undefined4 *)(DAT_0010c3e8 + uVar10 * 0x10 + 8),uVar11 == 4);
      }
      iVar13 = DAT_0010c3e8;
      *(undefined1 *)(DAT_0010c3e8 + uVar10 * 0x10 + 0xc) = 0;
      *(char *)(iVar13 + 0x102) = *(char *)(iVar13 + 0x102) + -1;
      do {
        if (*(byte *)(iVar13 + 0x101) == uVar10) {
          *(char *)(iVar13 + 0x100) = (char)uVar10;
          goto LAB_00105bca;
        }
        uVar10 = uVar10 + 1 & 0xf;
      } while (*(char *)(iVar13 + uVar10 * 0x10 + 0xc) == '\0');
      *(char *)(iVar13 + 0x100) = (char)uVar10;
      if (*(byte *)(iVar13 + 0x101) == uVar10) break;
    }
  }
LAB_00105bca:
  if ((*(char *)(iVar13 + 0x102) == '\0') && (*(int *)(iVar13 + 0x104) == 0)) {
    FUN_00101f40();
  }
  if (*(char *)(DAT_0010c3e8 + 0x102) == '\0') {
    func_0x000817e0(0x200);
  }
  return;
}
