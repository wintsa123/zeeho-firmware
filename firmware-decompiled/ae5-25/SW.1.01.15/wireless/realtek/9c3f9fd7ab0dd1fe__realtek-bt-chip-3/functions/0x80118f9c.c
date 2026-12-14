// 功能：功能未能确认。向 0xb6001084 写入半字，向 0x8012f958 写入字节，比较 v0 与 2055，通过 0x80119334 的字面量 0x800701c9 转交处理。
// 名称：FUN_80118f9c
// 地址：0x80118f9c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

/* WARNING: Removing unreachable block (ram,0x801190b6) */

byte FUN_80118f9c(ushort *param_1)

{
  char cVar1;
  code *pcVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  ushort uVar6;
  int iVar7;
  byte bVar8;
  undefined2 auStack_28 [4];
  int iStack_20;
  code *pcStack_1c;
  uint uStack_18;
  int iStack_14;

  pcVar3 = pcRam80119320;
  pcVar5 = pcRam80119300;
  pcVar2 = pcRam801192d0;
  uVar4 = (uint)*param_1;
  if (uVar4 == 0x807) {
    auStack_28[0] = 0xffff;
    iVar7 = (*pcRam80119334)(*(undefined2 *)((int)param_1 + 3),auStack_28);
    if (iVar7 != 0) {
      return 0;
    }
    iVar7 = (*pcRam80119338)(param_1,auStack_28[0]);
    uVar6 = *param_1;
    goto LAB_801190fe;
  }
  if (0x807 < uVar4) {
    if ((uVar4 ^ 0xc1e) == 0) {
      bVar8 = *(byte *)(iRam801192cc + 0x16a) & 1;
      if ((*(byte *)(iRam801192cc + 0x16a) & 1) == 0) {
        return bVar8;
      }
      iStack_14 = iRam801192cc;
      pcStack_1c = pcRam801192d0;
      uStack_18 = uVar4 ^ 0xc1e;
      (*pcRam801192d0)(0);
      iStack_20 = (*pcRam8011932c)(param_1);
      (*pcStack_1c)(*(undefined1 *)(iStack_14 + 0x16a));
      (*pcRam8011930c)(*param_1,iStack_20,0,0,uStack_18);
      return bVar8;
    }
    if (uVar4 < 0xc1f) {
      if (uVar4 == 0xc1a) {
        if (1 < (byte)(*pcRam801192c8 - 1U)) {
          if ((*(byte *)((int)param_1 + 3) & 1) == 0) {
            return *(byte *)((int)param_1 + 3) & 1;
          }
          (*pcRam80119330)();
          return 0;
        }
        iVar7 = 0xc;
        uVar6 = 0xc1a;
        goto LAB_80119144;
      }
      pcStack_1c = (code *)(uVar4 ^ 0xc1c);
      if (pcStack_1c != (code *)0x0) {
        return 0;
      }
      if ((*(byte *)(iRam801192cc + 0x16a) & 2) == 0) {
        return *(byte *)(iRam801192cc + 0x16a) & 2;
      }
      uStack_18 = iRam801192cc;
      (*pcRam801192d0)(0);
      iStack_20 = (*pcRam801192d4)(param_1);
      (*pcVar2)(*(undefined1 *)(uStack_18 + 0x16a));
      iVar7 = iStack_20;
    }
    else {
      if (uVar4 != 0xc84) {
        if (uVar4 == 0x100e) {
          iVar7 = (*pcRam80119324)();
          uVar6 = 0x100e;
          goto LAB_80119144;
        }
        if (uVar4 != 0xc3f) {
          return 0;
        }
        pcVar5 = pcRam801192d8;
        goto LAB_80119108;
      }
      iVar7 = (*pcRam8011933c)();
    }
    uVar6 = *param_1;
LAB_80119144:
    (*pcRam8011930c)(uVar6,iVar7,0);
    return 1;
  }
  if (uVar4 == 0x403) {
    if (*pcRam801192f0 != '\0') {
      if (*pcRam801192f0 != '\x02') {
        return 0;
      }
      iVar7 = (*pcRam80119308)();
      if (iVar7 == 0) {
        (*pcRam801192fc)(uRam801192f8,param_1,0x102);
        *pcRam80119300 = '\x01';
      }
      uVar6 = 0x403;
      goto LAB_80119144;
    }
LAB_80119106:
    pcVar5 = pcRam801192f0;
LAB_80119108:
    *pcVar5 = '\x01';
    return 0;
  }
  if (0x403 < uVar4) {
    if (uVar4 != 0x408) {
      if (uVar4 == 0x419) {
        (*pcRam80119310)();
        return 0;
      }
      if (uVar4 != 0x405) {
        return 0;
      }
      if (1 < (byte)(*pcRam801192c8 - 1U)) {
        (*pcRam80119310)();
        *puRam80119314 = 1;
        (*pcRam80119318)();
        if (*pcRam801192f0 == '\0') {
          *pcRam801192f0 = '\x02';
          return 0;
        }
        if (*pcRam801192f0 != '\x01') {
          return 0;
        }
        iVar7 = (*pcRam8011931c)(param_1);
        if (iVar7 == 0) {
          iStack_20 = iVar7;
          (*pcRam801192fc)(uRam801192f8,param_1,0x102);
          *pcRam80119320 = '\x01';
          iVar7 = iStack_20;
        }
        (*pcRam80119304)(0x405,iVar7);
        return 1;
      }
      iVar7 = 0xc;
      uVar6 = 0x405;
      goto LAB_801190fe;
    }
    if (*pcRam801192f0 != '\x01') {
      return 0;
    }
    if (*pcRam80119320 == '\0') {
      return 0;
    }
    (*pcRam80119328)(uRam801192f8,0,0x102);
    *pcVar3 = '\0';
    iVar7 = 0;
    uVar6 = 0x408;
    goto LAB_80119144;
  }
  if (uVar4 != 0x401) {
    if (uVar4 != 0x402) {
      return 0;
    }
    if (*pcRam801192f0 != '\x02') {
      return 0;
    }
    if (*pcRam80119300 == '\0') {
      return 0;
    }
    (*pcRam80119328)(uRam801192f8,0,0x102);
    *pcVar5 = '\0';
    iVar7 = 0;
    uVar6 = 0x402;
    goto LAB_80119144;
  }
  iVar7 = 0xc;
  if (1 < (byte)(*pcRam801192c8 - 1U)) {
    bVar8 = (byte)param_1[3];
    if (4 < bVar8) {
      *puRam801192dc = 5;
      cVar1 = (char)((((*puRam801192e0 & 1) + 6) * (uint)bVar8) / 10);
      *(char *)(param_1 + 3) = cVar1;
      *pcRam801192e4 = bVar8 - cVar1;
      (*pcRam801192e8)();
    }
    (*pcRam801192ec)();
    if (*pcRam801192f0 == '\0') goto LAB_80119106;
    if (*pcRam801192f0 != '\x02') {
      return 0;
    }
    iVar7 = (*pcRam801192f4)(param_1);
    if (iVar7 == 0) {
      (*pcRam801192fc)(uRam801192f8,param_1,0x102);
      *pcRam80119300 = '\x01';
    }
  }
  uVar6 = 0x401;
LAB_801190fe:
  (*pcRam80119304)(uVar6,iVar7);
  return 1;
}
