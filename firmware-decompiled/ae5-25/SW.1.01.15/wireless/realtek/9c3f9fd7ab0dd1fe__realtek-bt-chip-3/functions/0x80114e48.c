// 功能：功能未能确认。写入 s1+0x9 指向的字节，比较 v0 与 9，通过 0x80115064 的字面量 0x8000ef8d 转交处理。
// 名称：FUN_80114e48
// 地址：0x80114e48
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

/* WARNING: Removing unreachable block (ram,0x80115024) */

undefined4 FUN_80114e48(int param_1,int param_2,undefined4 param_3,int param_4,int *param_5)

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
  short asStack_250 [80];
  short asStack_1b0 [80];
  short asStack_110 [80];
  undefined1 auStack_70 [80];
  code *pcStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;

  if (*(int *)(param_1 + 0x1c) < 9) {
    (*pcRam80115064)(param_4,0xff,10);
    *(undefined1 *)(param_4 + 9) = 0x7f;
    iVar4 = 0x4f;
  }
  else {
    iStack_14 = param_1 + 0x20;
    iStack_1c = (int)*(char *)(param_1 + (uint)*(byte *)(param_1 + 10) + 4) << 7;
    iStack_18 = ((*(char *)(param_1 + 0x10) * -0x10000 >> 0x10) << 0x17) >> 0x10;
    pcStack_20 = (code *)(int)*(char *)(param_1 + 0x11);
    (*pcRam80115068)(param_3,asStack_250);
    iVar4 = 0;
    do {
      psVar8 = asStack_250 + iVar4;
      sVar1 = *(short *)(iStack_14 + iVar4 * 2);
      asStack_1b0[iVar4] = (short)iVar4;
      iVar4 = iVar4 + 1;
      *psVar8 = sVar1 + 0xa80;
    } while (iVar4 < 0x50);
    (*pcRam8011506c)(asStack_250,asStack_110,0x50);
    (*pcRam80115070)(asStack_110,asStack_1b0,0,0x4e);
    iVar4 = (*pcRam80115074)(asStack_110,0x4f,10);
    *param_5 = 0;
    iVar6 = 0x4e;
    do {
      if (iStack_1c < param_2 * 0x80 - (int)asStack_110[iVar6]) {
        *param_5 = iVar6 + 1;
        break;
      }
      iVar6 = iVar6 + -1;
    } while (-1 < iVar6);
    iVar6 = 0x4e;
    do {
      if (asStack_110[iVar6] < iStack_18) {
        if ((0x13 < iVar6 + 1) && (iVar4 <= -(int)pcStack_20)) {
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
    pcStack_20 = pcRam80115064;
    (*pcRam80115064)(auStack_70,0,0x50);
    (*pcStack_20)(param_4,0,10);
    iVar6 = *param_5;
    for (iVar4 = 0; iVar4 < iVar6; iVar4 = iVar4 + 1) {
      auStack_70[asStack_1b0[iVar4]] = 1;
    }
    uVar3 = (*pcRam80115078)(asStack_110,0x4f);
    *(undefined2 *)(param_1 + 0x1a) = uVar3;
    (*pcRam8011507c)(auStack_70,param_4);
    (*pcRam80115084)(param_4,iRam80115080,10);
    bVar2 = (*pcRam80115088)();
    if (bVar2 < 0x14) {
      pcStack_20 = (code *)(uint)(byte)(0x14 - bVar2);
      iVar4 = 0;
      for (uVar7 = 0; (iVar4 < (int)pcStack_20 && (uVar7 < 0x50)); uVar7 = uVar7 + 1 & 0xff) {
        iVar6 = (int)asStack_1b0[uVar7];
        uVar9 = iVar6 >> 3 & 0xff;
        uVar5 = 1 << (iVar6 % 8 & 0x1fU) & 0xff;
        if (((*(byte *)(iRam80115080 + uVar9) & uVar5) == uVar5) &&
           ((uVar5 & *(byte *)(param_4 + uVar9)) == 0)) {
          auStack_70[iVar6] = 1;
          iVar4 = iVar4 + 1;
        }
      }
      (*pcRam8011507c)(auStack_70,param_4);
      (*pcRam80115090)(2,0xfa,0x5dc8,0x1b97,1,uRam8011508c,pcStack_20);
    }
    iVar4 = (*pcRam80115088)(param_4,10);
  }
  *param_5 = iVar4;
  return 1;
}
