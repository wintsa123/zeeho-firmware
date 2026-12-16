// 功能：按共享读写位置遍历事件记录，先执行 RSSI 调整，按位图状态停止旧计时，队列清空后按条件发出 0x200 通知。
// 名称：entry_001068ec
// 地址：0x1068ec
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001068ec(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  code *pcVar10;
  bool bVar11;

  DAT_0010e5c4 = 0x162a80;
  uVar9 = (uint)DAT_00162b80;
  FUN_00103dcc();
  if (_DAT_00162bb4 == 0) {
    FUN_00101534();
  }
  iVar4 = DAT_0010e5c4;
  if (*(byte *)(DAT_0010e5c4 + 0x101) != uVar9) {
    while (uVar7 = (*(ushort *)((uVar9 + 0x4061000) * 0x10) & 0x3f) >> 3, uVar7 - 3 < 3) {
      uVar3 = FUN_0010253c();
      iVar1 = _DAT_00162728;
      iVar6 = _DAT_00162720;
      bVar11 = DAT_0010df08 < 2;
      iVar5 = iVar4 + uVar9 * 0x10;
      uVar8 = *(uint *)(iVar5 + 4);
      if (uVar8 == 0xb6f11) {
        if (DAT_0010df08 == 2) {
          iVar4 = *(int *)((uint)*(byte *)(iVar4 + uVar9 * 0x10 + 8) * 4 + 0x162738);
          if ((*(char *)(iVar4 + 0xaf) == '\0') && (DAT_0010e590 == '\x01')) {
            FUN_00106090();
            DAT_0010e590 = '\0';
          }
          if (*(char *)(iVar4 + 0xa0) == '\x02') {
            FUN_001030e0(2,1);
          }
        }
      }
      else if (uVar8 < 0xb6f12) {
        if (uVar8 == 0xaca99) {
          if ((uVar3 & 0xff) != 0 || bVar11) {
            *(undefined4 *)(_DAT_00162720 + 0x28) = 0;
            *(undefined1 *)(iVar6 + 0x34) = 1;
          }
          iVar4 = func_0x000b4b18();
          *(ushort *)(iVar6 + 0x30) = (-(ushort)(iVar4 != 0) & 0x3000) + 0x1000;
          *(undefined2 *)(iVar6 + 0x32) = 0x12;
        }
        else if (uVar8 == 0xaead9) {
          *(undefined4 *)(_DAT_00162728 + 0x28) = 0;
          *(undefined1 *)(iVar1 + 0x51) = 1;
          iVar4 = func_0x000b4b18();
          if (iVar4 == 0) {
            if (DAT_0010df08 == 2) {
              *(undefined **)(iVar1 + 0x1c) = &DAT_00100001;
              // BX LR 保留此时的 r0，该值来自上游路径。
              if ((uVar3 == 0) && (uVar8 = FUN_00103f04(r0), uVar8 < 2)) {
                *(undefined2 *)(iVar1 + 0x2c) = 0x100;
                *(undefined2 *)(iVar1 + 0x2e) = 0x12;
              }
              else {
                *(short *)(iVar1 + 0x2c) = (short)(uVar3 << 0xb);
                *(short *)(iVar1 + 0x2e) = (9 - (short)uVar3) * 2;
              }
            }
            else if ((uVar3 & 0xff) != 0 || bVar11) {
              uVar3 = FUN_00103d84();
              if (1 < uVar3) {
                *(undefined2 *)(iVar1 + 0x2c) = 0x4000;
                *(undefined2 *)(iVar1 + 0x2e) = 8;
              }
            }
            else {
              *(undefined2 *)(iVar1 + 0x2c) = 0x800;
              *(undefined2 *)(iVar1 + 0x2e) = 0x12;
            }
          }
          else {
            *(undefined2 *)(iVar1 + 0x2c) = 0x2000;
            *(undefined2 *)(iVar1 + 0x2e) = 6;
          }
        }
        else if (uVar8 == 0xac331) {
          *(undefined1 **)(iVar5 + 4) = &LAB_0010a0b4_1;
        }
      }
      else if (uVar8 == 0xc8fe9) {
        if ((DAT_0010df08 < 2) && (uVar3 != 0)) {
          *(undefined4 *)(*(int *)(*(int *)(iVar4 + uVar9 * 0x10 + 8) * 4 + 0x162984) + 0x6c) =
               0xc00;
        }
      }
      else if (uVar8 == 0xd05cd) {
        if (_DAT_001629f0 != 0) {
          iVar4 = *(int *)(iVar4 + uVar9 * 0x10 + 8);
          iVar6 = *(int *)(iVar4 * 4 + _DAT_001629f0);
          if ((uVar3 & 0xff) != 0 || bVar11) {
            if (iVar4 == 0) {
              *(undefined2 *)(iVar6 + 0x30) = 0xd8;
            }
            else {
              *(undefined2 *)(iVar6 + 0x30) = 800;
            }
          }
          *(undefined4 *)(iVar6 + 0x28) = 0;
        }
      }
      else if ((uVar8 == 0xb745d) && (DAT_0010df08 == 2)) {
        FUN_001030e0(2,0);
      }
      puVar2 = (undefined4 *)(DAT_0010e5c4 + uVar9 * 0x10);
      pcVar10 = (code *)puVar2[1];
      if (pcVar10 == (code *)0x0) {
        (*_DAT_00161990)(0,0,0);
      }
      else {
        (*pcVar10)(*puVar2,*(undefined4 *)(DAT_0010e5c4 + uVar9 * 0x10 + 8),uVar7 == 4);
      }
      iVar4 = DAT_0010e5c4;
      if ((*(int *)(DAT_0010e5c4 + uVar9 * 0x10 + 4) == 0xaead9) && (_DAT_00162728 != 0)) {
        *(undefined1 *)(_DAT_00162728 + 0x16) = 0x11;
      }
      *(undefined1 *)(iVar4 + uVar9 * 0x10 + 0xc) = 0;
      *(char *)(iVar4 + 0x102) = *(char *)(iVar4 + 0x102) + -1;
      do {
        if (*(byte *)(iVar4 + 0x101) == uVar9) {
          *(char *)(iVar4 + 0x100) = (char)uVar9;
          goto LAB_00106ba8;
        }
        uVar9 = uVar9 + 1 & 0xf;
      } while (*(char *)(iVar4 + uVar9 * 0x10 + 0xc) == '\0');
      *(char *)(iVar4 + 0x100) = (char)uVar9;
      if (*(byte *)(iVar4 + 0x101) == uVar9) break;
    }
  }
LAB_00106ba8:
  if ((*(char *)(iVar4 + 0x102) == '\0') && (*(int *)(iVar4 + 0x104) == 0)) {
    FUN_001022cc();
  }
  if (*(char *)(DAT_0010e5c4 + 0x102) == '\0') {
    func_0x00081830(0x200);
  }
  return;
}
