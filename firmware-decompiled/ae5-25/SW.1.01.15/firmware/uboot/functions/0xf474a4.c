// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4，使用字符串 "yaffs: find next checkpt block: start: block…"，并访问全局量 LAB_00f47604，根据条件分支处理。
// 名称：FUN_00f474a4
// 地址：0xf474a4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f474a4(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_b0 [8];
  int local_a8;
  uint local_a0;
  int local_90;
  undefined1 auStack_68 [4];
  undefined4 local_64;
  undefined4 local_58;
  int local_48;

  iVar3 = 0;
  if (*(int *)(param_1 + 0xec) != 0) {
    if (*(int *)(param_1 + 0xf0) != 0) {
      return -1;
    }
    for (iVar3 = 0; iVar3 < param_3; iVar3 = iVar3 + 1) {
      if ((*(int *)(param_1 + 0xe8) < 0) || (*(int *)(param_1 + 0xa4) <= *(int *)(param_1 + 0xe8)))
      {
        if (*(int *)(param_1 + 0xfc) < 0) {
          if ((_DAT_00f999e0 & 0x8000) != 0) {
            FUN_00f19ce4("yaffs: find next checkpt block: start:  blocks %d next %d\n",
                         *(undefined4 *)(param_1 + 0xf4),*(undefined4 *)(param_1 + 0x100));
          }
          if (*(int *)(param_1 + 0xf4) < *(int *)(param_1 + 0x108)) {
            for (iVar2 = *(int *)(param_1 + 0x100); iVar2 <= *(int *)(param_1 + 0xd4);
                iVar2 = iVar2 + 1) {
              (**(code **)(param_1 + 0x5c))
                        (param_1,*(int *)(param_1 + 0xc) * iVar2 - *(int *)(param_1 + 0xdc),0,
                         auStack_68);
              if ((_DAT_00f999e0 & 0x8000) != 0) {
                FUN_00f19ce4("yaffs: find next checkpt block: search: block %d oid %d seq %d eccr %d\n"
                             ,iVar2,local_64,local_48,local_58);
              }
              if (local_48 == 0x21) {
                *(undefined4 *)(param_1 + 0x100) = local_64;
                *(int *)(param_1 + 0xfc) = iVar2;
                *(int *)(*(int *)(param_1 + 0x104) + *(int *)(param_1 + 0xf4) * 4) = iVar2;
                *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + 1;
                if ((_DAT_00f999e0 & 0x8000) != 0) {
                  FUN_00f19ce4("yaffs: found checkpt block %d\n",iVar2);
                }
                goto LAB_00f47604;
              }
            }
          }
          if ((_DAT_00f999e0 & 0x8000) != 0) {
            FUN_00f19ce4("yaffs: found no more checkpt blocks\n");
          }
          *(undefined4 *)(param_1 + 0x100) = 0xffffffff;
          *(undefined4 *)(param_1 + 0xfc) = 0xffffffff;
LAB_00f47604:
          *(undefined4 *)(param_1 + 0xf8) = 0;
        }
        if (*(int *)(param_1 + 0xfc) < 0) {
          return iVar3;
        }
        *(int *)(param_1 + 0xe14) = *(int *)(param_1 + 0xe14) + 1;
        (**(code **)(param_1 + 0x5c))
                  (param_1,(*(int *)(param_1 + 0xc) * *(int *)(param_1 + 0xfc) +
                           *(int *)(param_1 + 0xf8)) - *(int *)(param_1 + 0xdc),
                   *(undefined4 *)(param_1 + 0xec),auStack_b0);
        if (local_a8 != *(int *)(param_1 + 0xe0) + 1) {
          return iVar3;
        }
        if (2 < local_a0) {
          return iVar3;
        }
        if (local_90 != 0x21) {
          return iVar3;
        }
        *(int *)(param_1 + 0xe0) = local_a8;
        *(undefined4 *)(param_1 + 0xe8) = 0;
        iVar2 = *(int *)(param_1 + 0xf8) + 1;
        *(int *)(param_1 + 0xf8) = iVar2;
        if (*(int *)(param_1 + 0xc) <= iVar2) {
          *(undefined4 *)(param_1 + 0xfc) = 0xffffffff;
        }
      }
      bVar1 = *(byte *)(*(int *)(param_1 + 0xec) + *(int *)(param_1 + 0xe8));
      *(byte *)(param_2 + iVar3) = bVar1;
      *(uint *)(param_1 + 0x10c) = *(int *)(param_1 + 0x10c) + (uint)bVar1;
      *(uint *)(param_1 + 0x110) = *(uint *)(param_1 + 0x110) ^ (uint)*(byte *)(param_2 + iVar3);
      *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
      *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + 1;
    }
  }
  return iVar3;
}
