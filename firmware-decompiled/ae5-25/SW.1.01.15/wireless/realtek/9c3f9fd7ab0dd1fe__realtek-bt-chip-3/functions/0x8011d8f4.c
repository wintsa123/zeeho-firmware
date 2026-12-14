// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_8011d98e、LAB_8011d99e，根据条件分支处理，使用常量 0x624、0x84db、0x3ff，返回处理结果。
// 名称：FUN_8011d8f4
// 地址：0x8011d8f4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

uint FUN_8011d8f4(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  ushort uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  byte bVar9;
  uint uVar10;
  undefined2 uStack_30;
  byte bStack_2e;
  byte bStack_2d;
  char cStack_2c;
  code *pcStack_20;
  byte *pbStack_1c;
  uint uStack_18;

  uVar1 = (*pcRam8011da98)();
  bVar9 = *pbRam8011da9c;
  pbStack_1c = pbRam8011da9c;
  if (pbRam8011da9c[1] == bVar9) {
    (*pcRam8011daa0)(uVar1);
    uVar8 = 0x624;
    uVar6 = 0x84db;
    uVar1 = 0;
    bVar9 = 0;
    goto LAB_8011d98e;
  }
  pcStack_20 = pcRam8011daa0;
  (*pcRam8011daa8)(&uStack_30,iRam8011daa4 + (uint)bVar9 * 0x10,0x10);
  *pbStack_1c = bVar9 + 1 & 0xf;
  (*pcStack_20)(uVar1);
  pbVar5 = (byte *)(bStack_2d >> 3 & 7);
  uVar7 = (uint)(bStack_2e >> 4);
  pcVar3 = (code *)(uStack_30._1_1_ >> 2 & 1);
  uVar10 = 0;
  if ((bStack_2e & 0xb) == 1) {
    uVar10 = (uStack_30._1_1_ >> 3 ^ 1) & 1;
  }
  if (*piRam8011daac == 0) {
    if (uVar10 == 0) {
      return 1;
    }
    if ((bStack_2e & 4) == 0) goto LAB_8011d99e;
    if (uVar7 != 2) {
      (*pcRam8011dac4)(uStack_30 & 0x3ff,0);
      return uVar10;
    }
LAB_8011da0c:
    if (cStack_2c != '\x01') {
      uVar10 = (int)pcVar3 << 1 | (uint)(bStack_2d >> 7);
      if (uVar7 == 2) {
        (*pcRam8011dacc)(&uStack_30,pbVar5,uVar10,param_1);
        return 1;
      }
      bVar9 = uStack_30._1_1_ >> 4 & 3;
      uVar4 = uStack_30 & 0x3ff;
      if (bVar9 == 3) {
        if (((uVar7 == 3) || (uVar7 == 8)) && (uVar4 < 0x12)) {
          if (pbVar5 != (byte *)0x0) {
            (*pcRam8011dad0)();
            return 1;
          }
          goto LAB_8011d9cc;
        }
      }
      else if ((byte)(bVar9 - 1) < 2) {
        if (pbVar5 != (byte *)0x0) {
          uVar7 = (*pcRam8011dad4)(uVar4,pbVar5,uVar10,bVar9);
          return uVar7;
        }
        goto LAB_8011d9cc;
      }
      if ((uStack_30 & 0x3ff) != 0) {
        (*pcRam8011dac4)(uVar4,0);
      }
      uVar1 = 1;
      uVar8 = 0x641;
      uVar6 = 0x85c8;
LAB_8011d98e:
      (*pcRam8011dab4)(6,0xfa,uVar6,uVar8,uVar1,uRam8011dab0,bVar9);
      return 1;
    }
  }
  else {
    pcStack_20 = pcVar3;
    pbStack_1c = pbVar5;
    uStack_18 = uVar7;
    iVar2 = (*pcRam8011dac8)(&uStack_30);
    if (iVar2 != 0) {
      return 1;
    }
    if (uVar10 == 0) {
      return 1;
    }
    pcVar3 = pcStack_20;
    pbVar5 = pbStack_1c;
    uVar7 = uStack_18;
LAB_8011d99e:
    if (((uVar7 != 9) || ((*pbRam8011dab8 & 0x20) == 0)) ||
       ((*(uint *)(iRam8011dabc + 0x178) & uRam8011dac0) != 0)) goto LAB_8011da0c;
    cStack_2c = '\x01';
  }
  pbVar5 = (byte *)0x0;
  uVar4 = uStack_30 & 0x3ff;
LAB_8011d9cc:
  (*pcRam8011dac4)(uVar4,pbVar5);
  return 1;
}
