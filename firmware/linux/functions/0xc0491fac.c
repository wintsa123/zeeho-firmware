// 功能：文件区间去重 vfs_dedupe_file_range：校验 fd 权限与文件类型，解析各 dedupe 请求并对同 fs 文件调用 f_op->dedupe_file_range，返回已处理请求数
// 名称：vfs_dedupe_file_range
// 地址：0xc0491fac
// 组件：Linux
// 反编译器：Ghidra 12.2

uint vfs_dedupe_file_range(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  ushort uVar6;
  int iVar7;
  ushort *puVar8;
  uint uVar9;
  uint uVar10;
  code *pcVar11;
  uint uVar12;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_58;
  uint uStack_54;
  int iStack_50;
  int iStack_4c;
  uint uStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  uint uStack_2c;

  puVar8 = *(ushort **)(param_1 + 0x10);
  iStack_3c = param_1;
  iStack_30 = capable(0x15);
  if (((-1 < *(int *)(iStack_3c + 0x20) << 0x1f) || (*(short *)((int)param_2 + 0x12) != 0)) ||
     (param_2[5] != 0)) {
    return 0xffffffea;
  }
  uStack_44 = param_2[2];
  uStack_38 = *param_2;
  uStack_34 = param_2[1];
  uVar6 = *puVar8 & 0xf000;
  uStack_40 = param_2[3];
  if (uVar6 == 0x4000) {
    uVar1 = 0xffffffeb;
  }
  else {
    if (uVar6 != 0x8000) {
      return 0xffffffea;
    }
    if ((int)uStack_34 < 0) {
      return 0xffffffea;
    }
    if ((int)(uStack_34 + uStack_40 + CARRY4(uStack_38,uStack_44)) < 0) {
      return 0xffffffea;
    }
    uVar12 = (uint)(ushort)param_2[4];
    if (uVar12 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
      puVar4 = param_2;
      do {
        uVar1 = uVar1 + 1;
        puVar4[10] = 0;
        puVar4[0xb] = 0;
        puVar4[0xc] = 0;
        puVar4 = puVar4 + 8;
      } while (uVar1 != uVar12);
      param_2 = param_2 + 0xe;
      uVar1 = 0;
      uVar10 = 0;
      uStack_2c = 0xfffff000;
      do {
        uVar2 = __fdget(param_2[-8]);
        uVar9 = uVar2 & 0xfffffffc;
        if (uVar9 == 0) {
          param_2[-2] = 0xfffffff7;
        }
        else {
          puVar8 = *(ushort **)(uVar9 + 0x10);
          uVar1 = mnt_want_write_file(uVar9);
          if (uVar1 == 0) {
            uVar3 = param_2[-6];
            uVar5 = param_2[-5];
            if ((int)uVar5 < 0) {
LAB_c049211e:
              uVar1 = 0xffffffea;
              param_2[-2] = 0xffffffea;
            }
            else {
              iStack_50 = uVar3 + uStack_44;
              iStack_4c = uVar5 + uStack_40 + CARRY4(uVar3,uStack_44);
              if (iStack_4c < 0) goto LAB_c049211e;
              if ((param_2[-1] == 0) && ((iStack_30 != 0 || (*(int *)(uVar9 + 0x20) << 0x1e < 0))))
              {
                if (*(int *)(iStack_3c + 8) == *(int *)(uVar9 + 8)) {
                  if ((*puVar8 & uStack_2c) == 0x4000) {
                    param_2[-2] = 0xffffffeb;
                  }
                  else {
                    pcVar11 = *(code **)(*(int *)(uVar9 + 0x14) + 0x74);
                    if (pcVar11 == (code *)0x0) goto LAB_c04920fc;
                    uStack_68 = uStack_44;
                    uStack_64 = uStack_40;
                    uStack_60 = uVar9;
                    uStack_58 = uVar3;
                    uStack_54 = uVar5;
                    uVar3 = (*pcVar11)(iStack_3c,uStack_40,uStack_38,uStack_34);
                    if (uVar3 == 0xffffffcc) {
                      param_2[-2] = 1;
                    }
                    else if ((int)uVar3 < 0) {
                      param_2[-2] = uVar3;
                    }
                    else {
                      uVar5 = param_2[-4];
                      param_2[-4] = uVar5 + uVar3;
                      param_2[-3] = param_2[-3] + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar5,uVar3);
                    }
                  }
                }
                else {
                  param_2[-2] = 0xffffffee;
                }
              }
              else {
LAB_c04920fc:
                param_2[-2] = 0xffffffea;
              }
            }
            mnt_drop_write_file(uVar9);
          }
          else {
            param_2[-2] = uVar1;
          }
        }
        if ((int)(uVar2 << 0x1f) < 0) {
          fput(uVar9);
        }
        iVar7 = *(int *)(((uint)&uStack_68 & 0xffffe000) + 0xc);
        if ((**(int **)(iVar7 + 4) << 0x1f < 0) && (*(int *)(iVar7 + 0x360) << 0x17 < 0)) break;
        uVar10 = uVar10 + 1;
        param_2 = param_2 + 8;
      } while (uVar10 != uVar12);
    }
  }
  return uVar1;
}
