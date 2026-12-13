// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80114e48
// 地址：0x80114e48
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x80115024) */

void FUN_80114e48(int param_1,int param_2,undefined4 param_3,int param_4,int *param_5)

{
  short sVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  short *psVar8;
  uint uVar9;
  code *UNRECOVERED_JUMPTABLE;
  short local_250 [80];
  short local_1b0 [80];
  short asStack_110 [80];
  undefined1 auStack_70 [80];
  code *local_20;
  int local_1c;
  int local_18;
  int local_14;

  if (*(int *)(param_1 + 0x1c) < 9) {
    (*DAT_80115064)(param_4,0xff,10);
    *(undefined1 *)(param_4 + 9) = 0x7f;
    iVar4 = 0x4f;
  }
  else {
    local_14 = param_1 + 0x20;
    local_1c = (int)*(char *)(param_1 + (uint)*(byte *)(param_1 + 10) + 4) << 7;
    local_18 = ((*(char *)(param_1 + 0x10) * -0x10000 >> 0x10) << 0x17) >> 0x10;
    local_20 = (code *)(int)*(char *)(param_1 + 0x11);
    (*DAT_80115068)(param_3,local_250);
    iVar4 = 0;
    do {
      psVar8 = local_250 + iVar4;
      sVar1 = *(short *)(local_14 + iVar4 * 2);
      local_1b0[iVar4] = (short)iVar4;
      iVar4 = iVar4 + 1;
      *psVar8 = sVar1 + 0xa80;
    } while (iVar4 < 0x50);
    (*DAT_8011506c)(local_250,asStack_110,0x50);
    (*DAT_80115070)(asStack_110,local_1b0,0,0x4e);
    iVar4 = (*DAT_80115074)(asStack_110,0x4f,10);
    *param_5 = 0;
    iVar6 = 0x4e;
    do {
      if (local_1c < param_2 * 0x80 - (int)asStack_110[iVar6]) {
        *param_5 = iVar6 + 1;
        break;
      }
      iVar6 = iVar6 + -1;
    } while (-1 < iVar6);
    iVar6 = 0x4e;
    do {
      if (asStack_110[iVar6] < local_18) {
        if ((0x13 < iVar6 + 1) && (iVar4 <= -(int)local_20)) {
          if (iVar6 + 1 < *param_5) {
            *param_5 = iVar6 + -4;
          }
          else {
            *param_5 = *param_5 + -5;
          }
          if (0x13 < *param_5) goto LAB_80114f32;
        }
        break;
      }
      iVar6 = iVar6 + -1;
    } while (-1 < iVar6);
    *param_5 = 0x14;
LAB_80114f32:
    if (*(char *)(param_1 + 0xe) != 0) {
      *param_5 = (int)*(char *)(param_1 + 0xe);
    }
    local_20 = DAT_80115064;
    (*DAT_80115064)(auStack_70,0,0x50);
    (*local_20)(param_4,0,10);
    iVar6 = *param_5;
    for (iVar4 = 0; iVar4 < iVar6; iVar4 = iVar4 + 1) {
      auStack_70[local_1b0[iVar4]] = 1;
    }
    uVar3 = (*DAT_80115078)(asStack_110,0x4f);
    *(undefined2 *)(param_1 + 0x1a) = uVar3;
    (*DAT_8011507c)(auStack_70,param_4);
    (*DAT_80115084)(param_4,DAT_80115080,10);
    bVar2 = (*DAT_80115088)();
    if (bVar2 < 0x14) {
      local_20 = (code *)(uint)(byte)(0x14 - bVar2);
      iVar4 = 0;
      for (uVar7 = 0; (iVar4 < (int)local_20 && (uVar7 < 0x50)); uVar7 = uVar7 + 1 & 0xff) {
        iVar6 = (int)local_1b0[uVar7];
        uVar9 = iVar6 >> 3 & 0xff;
        uVar5 = 1 << (iVar6 % 8 & 0x1fU) & 0xff;
        if (((*(byte *)(DAT_80115080 + uVar9) & uVar5) == uVar5) &&
           ((uVar5 & *(byte *)(param_4 + uVar9)) == 0)) {
          auStack_70[iVar6] = 1;
          iVar4 = iVar4 + 1;
        }
      }
      (*DAT_8011507c)(auStack_70,param_4);
      (*DAT_80115090)(2,0xfa,0x5dc8,0x1b97,1,PTR_DAT_8011508c,local_20);
    }
    iVar4 = (*DAT_80115088)(param_4,10);
  }
  *param_5 = iVar4;
                    /* WARNING: Could not recover jumptable at 0x80114e78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
