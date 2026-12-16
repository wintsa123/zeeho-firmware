// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，操作全局量 LAB_8011b87c、LAB_8011b7a4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_8011b738
// 地址：0x8011b738
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

/* WARNING: Removing unreachable block (ram,0x8011b7ac) */

bool FUN_8011b738(char *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  char cVar6;
  undefined4 uStack_18;
  ushort auStack_14 [4];

  iVar3 = iRam8011b8a0;
  pcVar5 = pcRam8011b898;
  cVar6 = *param_1;
  if (cVar6 == '0') {
    iVar3 = (*pcRam8011b88c)();
    return iVar3 == 1;
  }
  if (cVar6 == '#') {
    (*pcRam8011b894)(0x23,uRam8011b890);
    return true;
  }
  if (cVar6 != 'B') {
    if (cVar6 != 'E') {
      return false;
    }
    (*pcRam8011b8ac)(4,0xfe,0x9d9,0x468b,2,uRam8011b8a8,*(undefined4 *)param_1,
                     *(undefined4 *)(param_1 + 4));
    bVar1 = param_1[2];
    if (bVar1 == 3) {
      cVar6 = param_1[3];
      pcVar5 = pcRam8011b8d4;
LAB_8011b87c:
      (*pcVar5)(cVar6);
      return true;
    }
    if (bVar1 < 4) {
      if (bVar1 != 0) {
        (*pcRam8011b8d0)(bVar1,param_1[3]);
        return true;
      }
      pcVar5 = pcRam8011b8c4;
    }
    else {
      if (bVar1 == 0x11) {
        cVar6 = param_1[3];
        pcVar5 = pcRam8011b8d8;
        goto LAB_8011b87c;
      }
      if (bVar1 < 0x12) {
        pcVar5 = pcRam8011b8c8;
        if (bVar1 != 0x10) {
          return true;
        }
      }
      else {
        if (bVar1 != 0x20) {
          if (bVar1 != 0x21) {
            return true;
          }
          cVar6 = param_1[3];
          pcVar5 = pcRam8011b8cc;
          goto LAB_8011b87c;
        }
        pcVar5 = pcRam8011b8dc;
      }
    }
    (*pcVar5)();
    return true;
  }
  bVar1 = param_1[2];
  if ((bVar1 & 1) != 0) {
    (*pcRam8011b898)(0);
    return (bool)(bVar1 & 1);
  }
  uStack_18 = *puRam8011b89c;
  (*pcRam8011b8a4)(&uStack_18);
  *(short *)(iVar3 + 10) = *(short *)(iVar3 + 10) + 1;
  (*pcVar5)(1);
  if (*(short *)(iVar3 + 8) == 1) {
    iVar4 = (*pcRam8011b8b0)(0x200);
    if (iVar4 == 0) goto LAB_8011b7a4;
    uVar2 = *(undefined2 *)(iRam8011b8b4 + 10);
  }
  else {
    if (*(short *)(iVar3 + 8) != 2) goto LAB_8011b7a4;
    uVar2 = *(undefined2 *)(iRam8011b8b4 + 0xc);
  }
  iVar4 = (*pcRam8011b8b8)(uVar2,auStack_14);
  if (iVar4 != 0xff) {
    (*pcRam8011b8c0)(*(undefined1 *)(iRam8011b8bc + (uint)auStack_14[0] * 700 + 0xcc));
  }
LAB_8011b7a4:
  if ((uint)*(ushort *)(iVar3 + 10) % 100 == 0) {
    (*pcRam8011b8ac)(4,0xfe,0x997,0x2f1b,2,uRam8011b8a8,(uint)*(ushort *)(iVar3 + 10),
                     *(undefined2 *)(iVar3 + 8));
  }
  return true;
}
