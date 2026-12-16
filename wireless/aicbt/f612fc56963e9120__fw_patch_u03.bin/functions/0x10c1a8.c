// 功能：按输入数量取出接收描述符，解析状态、长度及数据位置，更新测试统计并推进四项环形索引。
// 名称：FUN_0010c1a8
// 地址：0x10c1a8
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010c1a8(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;

  iVar8 = *(int *)(DAT_0010e490 + 0xc);
  uVar7 = param_3 - 1U & 0xff;
  if (param_3 != 0) {
    do {
      iVar4 = func_0x000ab30c(param_1);
      if (iVar4 == 0) {
        return;
      }
      iVar4 = (uint)DAT_0016a4ca * 0xe;
      uVar1 = *(ushort *)(iVar4 + 0x40616992);
      uVar2 = *(ushort *)(iVar4 + 0x40616994);
      uVar3 = *(ushort *)(iVar4 + 0x40616996);
      if ((int)((uint)uVar1 << 0x1f) < 0) {
        bVar5 = *(char *)(iVar8 + 0x35) + 1;
        if (bVar5 < 0x65) {
          *(byte *)(iVar8 + 0x35) = bVar5;
        }
        else {
          *(undefined1 *)(iVar8 + 0x35) = 100;
        }
        *(undefined1 *)(iVar8 + 0x34) = 0;
      }
      else {
        *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + 1;
        if ((int)((uint)uVar1 << 0x1e) < 0) {
          *(int *)(iVar8 + 0x18) = *(int *)(iVar8 + 0x18) + 1;
        }
        else if ((uVar1 & 4) == 0) {
          *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + 1;
          uVar6 = (uVar3 & 0x1fff) >> 3;
          if ((uVar1 & 0xb8) == 0) {
            if ((uVar1 & 4) != 0) goto LAB_0010c1e6;
          }
          else {
            *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + 1;
          }
LAB_0010c24c:
          if (*(ushort *)(iVar8 + 4) == uVar6) {
            *(uint *)(iVar8 + 0x28) = (uint)*(ushort *)(iVar8 + 4) * 8 + *(int *)(iVar8 + 0x28);
          }
          else {
            *(int *)(iVar8 + 0x24) = *(int *)(iVar8 + 0x24) + 1;
          }
          uVar1 = *(ushort *)(&DAT_4061699a + (uint)DAT_0016a4ca * 0xe);
          if (uVar1 == 0) {
            (*_DAT_00161990)(0,0,0);
          }
          if ((uVar6 != 0) &&
             (iVar4 = FUN_0010c080(uVar1 + 0x40610000,*(undefined1 *)(iVar8 + 1)), iVar4 == 0)) {
            *(int *)(iVar8 + 0x30) = *(int *)(iVar8 + 0x30) + 1;
          }
        }
        else {
          *(int *)(iVar8 + 0x1c) = *(int *)(iVar8 + 0x1c) + 1;
          uVar6 = (uVar3 & 0x1fff) >> 3;
          if ((uVar1 & 0xb8) == 0) {
LAB_0010c1e6:
            *(uint *)(iVar8 + 0x28) = (uint)*(ushort *)(iVar8 + 4) * 8 + *(int *)(iVar8 + 0x28);
            uVar1 = *(ushort *)(&DAT_4061699a + (uint)DAT_0016a4ca * 0xe);
            if (uVar1 == 0) {
              (*_DAT_00161990)(0,0,0);
            }
            if (uVar6 != 0) {
              FUN_0010c100(uVar1 + 0x40610000,(uVar2 & 0x7f) >> 3);
            }
          }
          else {
            *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + 1;
            if ((uVar1 & 4) == 0) goto LAB_0010c24c;
          }
        }
      }
      if (*(short *)(&DAT_4061699a + (uint)DAT_0016a4ca * 0xe) == 0) {
        (*_DAT_00161990)(0,0,0);
      }
      *(ushort *)(&DAT_40616990 + (uint)DAT_0016a4ca * 0xe) =
           *(ushort *)(&DAT_40616990 + (uint)DAT_0016a4ca * 0xe) & 0x7fff;
      DAT_0016a4ca = DAT_0016a4ca + 1 & 3;
      uVar7 = uVar7 - 1 & 0xff;
    } while (uVar7 != 0xff);
  }
  return;
}
