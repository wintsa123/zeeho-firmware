// 功能：按输入数量取出接收描述符，解析状态、长度及数据位置，更新测试统计并推进四项环形索引。
// 名称：FUN_0010119c
// 地址：0x10119c
// 组件：fw_patch_test.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010119c(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;

  iVar9 = *(int *)(DAT_0010274c + 0xc);
  uVar8 = param_3 - 1U & 0xff;
  if (param_3 != 0) {
    do {
      iVar4 = func_0x000ab034(param_1);
      if (iVar4 == 0) {
        return;
      }
      iVar4 = (uint)DAT_0016a4be * 0xe;
      uVar1 = *(ushort *)(iVar4 + 0x40616992);
      uVar2 = *(ushort *)(iVar4 + 0x40616994);
      uVar3 = *(ushort *)(iVar4 + 0x40616996);
      if ((int)((uint)uVar1 << 0x1f) < 0) {
        bVar5 = *(char *)(iVar9 + 0x35) + 1;
        if (bVar5 < 0x65) {
          *(byte *)(iVar9 + 0x35) = bVar5;
        }
        else {
          *(undefined1 *)(iVar9 + 0x35) = 100;
        }
        *(undefined1 *)(iVar9 + 0x34) = 0;
      }
      else {
        *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + 1;
        if ((int)((uint)uVar1 << 0x1e) < 0) {
          *(int *)(iVar9 + 0x18) = *(int *)(iVar9 + 0x18) + 1;
        }
        else if ((uVar1 & 4) == 0) {
          *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + 1;
          uVar6 = (uVar3 & 0x1fff) >> 3;
          if ((uVar1 & 0xb8) == 0) {
            if ((uVar1 & 4) != 0) goto LAB_001011da;
          }
          else {
            *(int *)(iVar9 + 0x20) = *(int *)(iVar9 + 0x20) + 1;
          }
LAB_00101240:
          if (*(ushort *)(iVar9 + 4) == uVar6) {
            *(uint *)(iVar9 + 0x28) = (uint)*(ushort *)(iVar9 + 4) * 8 + *(int *)(iVar9 + 0x28);
          }
          else {
            *(int *)(iVar9 + 0x24) = *(int *)(iVar9 + 0x24) + 1;
          }
          uVar7 = (uint)*(ushort *)((uint)DAT_0016a4be * 0xe + 0x4061699a);
          if (uVar7 == 0) {
            (*_DAT_00161990)(0,0,0);
          }
          if ((uVar6 != 0) &&
             (iVar4 = FUN_00101074(uVar7 + 0x40610000,*(undefined1 *)(iVar9 + 1)), iVar4 == 0)) {
            *(int *)(iVar9 + 0x30) = *(int *)(iVar9 + 0x30) + 1;
          }
        }
        else {
          *(int *)(iVar9 + 0x1c) = *(int *)(iVar9 + 0x1c) + 1;
          uVar6 = (uVar3 & 0x1fff) >> 3;
          if ((uVar1 & 0xb8) == 0) {
LAB_001011da:
            *(uint *)(iVar9 + 0x28) = (uint)*(ushort *)(iVar9 + 4) * 8 + *(int *)(iVar9 + 0x28);
            uVar7 = (uint)*(ushort *)((uint)DAT_0016a4be * 0xe + 0x4061699a);
            if (uVar7 == 0) {
              (*_DAT_00161990)(0,0,0);
            }
            if (uVar6 != 0) {
              FUN_001010f4(uVar7 + 0x40610000,(uVar2 & 0x7f) >> 3);
            }
          }
          else {
            *(int *)(iVar9 + 0x20) = *(int *)(iVar9 + 0x20) + 1;
            if ((uVar1 & 4) == 0) goto LAB_00101240;
          }
        }
      }
      if (*(short *)((uint)DAT_0016a4be * 0xe + 0x4061699a) == 0) {
        (*_DAT_00161990)(0,0,0);
      }
      *(ushort *)(&DAT_40616990 + (uint)DAT_0016a4be * 0xe) =
           *(ushort *)(&DAT_40616990 + (uint)DAT_0016a4be * 0xe) & 0x7fff;
      DAT_0016a4be = DAT_0016a4be + 1 & 3;
      uVar8 = uVar8 - 1 & 0xff;
    } while (uVar8 != 0xff);
  }
  return;
}
