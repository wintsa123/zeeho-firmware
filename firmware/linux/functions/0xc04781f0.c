// 功能：同步压缩入口：按分配上下文在 zonelist 各 zone 上调用 compact_zone 尝试迁移/整理空闲页，按优先级重试并在必要时更新延迟压缩与统计，返回 COMPACT_* 重试结论。
// 名称：try_to_compact_pages
// 地址：0xc04781f0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint try_to_compact_pages(uint param_1,int param_2,undefined4 param_3,int *param_4,int param_5)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uStack_78;
  undefined4 uStack_74;
  undefined4 *******pppppppuStack_6c;
  undefined4 *******pppppppuStack_68;
  undefined4 *******pppppppuStack_64;
  undefined4 *******pppppppuStack_60;
  undefined1 auStack_5c [20];
  uint uStack_48;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined1 uStack_42;
  undefined1 uStack_41;
  int iStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;

  if (((param_1 ^ 0x80) & 0xff) >> 7 == 0 && ((param_1 ^ 0x40) & 0x7f) >> 6 == 0) {
    piVar1 = (int *)*param_4;
    uStack_78 = param_1;
    uStack_74 = param_3;
    if ((param_4[1] != 0) || ((uint)param_4[4] < (uint)piVar1[1])) {
      piVar1 = (int *)__next_zones_zonelist();
    }
    iVar5 = *piVar1;
    if (iVar5 != 0) {
      uVar7 = 1;
      do {
        if ((param_5 == 0) || (param_2 < *(int *)(iVar5 + 0x298))) {
LAB_c047829c:
          uVar6 = *(undefined4 *)(param_4[2] + 4);
          mmioset(auStack_5c,0,0x34);
          uStack_44 = param_5 == 0;
          uStack_48 = (uint)(param_5 != 2);
          pppppppuStack_6c = &pppppppuStack_6c;
          uStack_3c = uStack_78;
          uStack_38 = uStack_74;
          pppppppuStack_64 = &pppppppuStack_64;
          uStack_42 = 1;
          pppppppuStack_68 = pppppppuStack_6c;
          pppppppuStack_60 = pppppppuStack_64;
          uStack_43 = uStack_44;
          uStack_41 = uStack_44;
          iStack_40 = param_2;
          uStack_34 = uVar6;
          iStack_30 = iVar5;
          uVar3 = compact_zone(iVar5);
          if (uVar7 < uVar3) {
            uVar7 = uVar3;
          }
          if (uVar3 == 8) {
            if (*(int *)(iVar5 + 0x298) <= param_2) {
              *(int *)(iVar5 + 0x298) = param_2 + 1;
            }
            return uVar7;
          }
          if (param_5 == 2) {
            if (*(int *)((uint)&uStack_78 & 0xffffe000) << 0x1e < 0) {
              return uVar7;
            }
          }
          else if (uVar3 - 5 < 2) {
            uVar3 = *(int *)(iVar5 + 0x294) + 1;
            *(undefined4 *)(iVar5 + 0x290) = 0;
            *(uint *)(iVar5 + 0x294) = uVar3;
            if (param_2 < *(int *)(iVar5 + 0x298)) {
              *(int *)(iVar5 + 0x298) = param_2;
            }
            if (6 < uVar3) {
              *(undefined4 *)(iVar5 + 0x294) = 6;
            }
          }
          iVar5 = ((int *)((uint)&uStack_78 & 0xffffe000))[3];
          if (-1 < **(int **)(iVar5 + 4) << 0x1f) goto LAB_c0478278;
          if (*(int *)(iVar5 + 0x360) << 0x17 < 0) {
            return uVar7;
          }
          uVar3 = param_4[4];
          if (param_4[1] == 0) goto LAB_c0478284;
LAB_c0478350:
          piVar2 = (int *)__next_zones_zonelist();
        }
        else {
          uVar4 = *(int *)(iVar5 + 0x290) + 1;
          *(uint *)(iVar5 + 0x290) = uVar4;
          uVar3 = 1 << (*(uint *)(iVar5 + 0x294) & 0xff);
          if (uVar3 < uVar4) {
            *(uint *)(iVar5 + 0x290) = uVar3;
            goto LAB_c047829c;
          }
          if (uVar3 == uVar4) goto LAB_c047829c;
          if (uVar7 < 2) {
            uVar7 = 2;
          }
LAB_c0478278:
          uVar3 = param_4[4];
          if (param_4[1] != 0) goto LAB_c0478350;
LAB_c0478284:
          piVar2 = piVar1 + 2;
          if (uVar3 < (uint)piVar1[3]) goto LAB_c0478350;
        }
        iVar5 = *piVar2;
        piVar1 = piVar2;
        if (iVar5 == 0) {
          return uVar7;
        }
      } while( true );
    }
  }
  return 1;
}
