// 功能：功能未能确认。读取 0x80125988 的半字，写入 s0+0x0 指向的字，比较 v0 与 717，通过 0x80119504 的字面量 0x80116681 转交处理。
// 名称：FUN_801193f8
// 地址：0x801193f8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_801193f8(uint *param_1)

{
  short sVar1;
  ushort uVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  uVar4 = uRam80119524;
  pcVar3 = pcRam80119514;
  sVar1 = (short)param_1[2];
  if (sVar1 == 0x2cd) {
    uVar2 = *(ushort *)(iRam801194fc + 0xc);
    (*pcRam80119504)(iRam80119500 + (uint)uVar2 * 700);
    (*pcRam80119508)(param_1);
    if (*pcRam8011950c != '\0') {
      (*pcRam80119510)((uint)uVar2);
    }
  }
  else {
    if (sVar1 == 0x2d0) {
      if ((((*param_1 & 0x1e) == 0) && (*pcRam80119514 != '\0')) && ((*param_1 & 0xc00) == 0x400)) {
        uVar6 = *puRam80119518;
        uVar8 = uVar6 & 0x7ff;
        uVar7 = uVar6 >> 0x10 & 0x7ff;
        iVar5 = uVar8 - uVar7;
        if (uVar8 < uVar7) {
          iVar5 = iVar5 + 0x800;
        }
        uVar6 = iVar5 + (uVar6 >> 0x1b & 3);
        uVar9 = *param_1 >> 0xc & uRam8011951c;
        *param_1 = uRam80119520 & *param_1 | (uRam8011951c & uVar6) << 0xc;
        (*pcRam80119528)(2,0xfa,0x20c7,0xdfd,4,uVar4,uVar9,uVar6,uVar8,uVar7);
        *pcVar3 = '\0';
      }
    }
    else if (sVar1 == 0x2be) {
      iVar5 = (*pcRam801194f4)(param_1[1]);
      if (iVar5 == 0) {
        return;
      }
      if ((byte)*param_1 == 0) {
        return;
      }
      (*pcRam801194f8)();
      return;
    }
    (*pcRam80119508)(param_1);
  }
  return;
}
