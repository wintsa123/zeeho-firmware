// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80118f9c
// 地址：0x80118f9c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x801190b6) */

void FUN_80118f9c(ushort *param_1)

{
  byte bVar1;
  char cVar2;
  code *pcVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  ushort uVar7;
  int iVar8;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_28 [4];
  int local_20;
  code *local_1c;
  uint local_18;
  uint local_14;

  pcVar4 = DAT_80119320;
  pcVar6 = DAT_80119300;
  pcVar3 = DAT_801192d0;
  uVar5 = (uint)*param_1;
  if (uVar5 == 0x807) {
    local_28[0] = 0xffff;
    iVar8 = (*DAT_80119334)(*(undefined2 *)((int)param_1 + 3),local_28);
    if (iVar8 != 0) goto LAB_80118fd4;
    iVar8 = (*DAT_80119338)(param_1,local_28[0]);
    uVar7 = *param_1;
    goto LAB_801190fe;
  }
  if (uVar5 < 0x808) {
    if (uVar5 == 0x403) {
      if (*DAT_801192f0 == '\0') {
LAB_80119106:
        pcVar6 = DAT_801192f0;
LAB_80119108:
        *pcVar6 = '\x01';
        goto LAB_80118fd4;
      }
      if (*DAT_801192f0 != '\x02') goto LAB_80118fd4;
      iVar8 = (*DAT_80119308)();
      if (iVar8 == 0) {
        (*DAT_801192fc)(DAT_801192f8,param_1,0x102);
        *DAT_80119300 = '\x01';
      }
      uVar7 = 0x403;
    }
    else if (uVar5 < 0x404) {
      if (uVar5 == 0x401) {
        iVar8 = 0xc;
        if (1 < (byte)(*DAT_801192c8 - 1U)) {
          bVar1 = (byte)param_1[3];
          if (4 < bVar1) {
            *DAT_801192dc = 5;
            cVar2 = (char)((((*DAT_801192e0 & 1) + 6) * (uint)bVar1) / 10);
            *(char *)(param_1 + 3) = cVar2;
            *DAT_801192e4 = bVar1 - cVar2;
            (*DAT_801192e8)();
          }
          (*DAT_801192ec)();
          if (*DAT_801192f0 == '\0') goto LAB_80119106;
          if (*DAT_801192f0 != '\x02') goto LAB_80118fd4;
          iVar8 = (*DAT_801192f4)(param_1);
          if (iVar8 == 0) {
            (*DAT_801192fc)(DAT_801192f8,param_1,0x102);
            *DAT_80119300 = '\x01';
          }
        }
        uVar7 = 0x401;
        goto LAB_801190fe;
      }
      if (((uVar5 != 0x402) || (*DAT_801192f0 != '\x02')) || (*DAT_80119300 == '\0'))
      goto LAB_80118fd4;
      (*DAT_80119328)(DAT_801192f8,0,0x102);
      *pcVar6 = '\0';
      iVar8 = 0;
      uVar7 = 0x402;
    }
    else {
      if (uVar5 != 0x408) {
        if (uVar5 == 0x419) {
          (*DAT_80119310)();
          goto LAB_80118fd4;
        }
        if (uVar5 != 0x405) goto LAB_80118fd4;
        if (1 < (byte)(*DAT_801192c8 - 1U)) {
          (*DAT_80119310)();
          *DAT_80119314 = 1;
          (*DAT_80119318)();
          if (*DAT_801192f0 == '\0') {
            *DAT_801192f0 = '\x02';
          }
          else if (*DAT_801192f0 == '\x01') {
            iVar8 = (*DAT_8011931c)(param_1);
            if (iVar8 == 0) {
              local_20 = iVar8;
              (*DAT_801192fc)(DAT_801192f8,param_1,0x102);
              *DAT_80119320 = '\x01';
              iVar8 = local_20;
            }
            (*DAT_80119304)(0x405,iVar8);
          }
          goto LAB_80118fd4;
        }
        iVar8 = 0xc;
        uVar7 = 0x405;
LAB_801190fe:
        (*DAT_80119304)(uVar7,iVar8);
        goto LAB_80118fd4;
      }
      if ((*DAT_801192f0 != '\x01') || (*DAT_80119320 == '\0')) goto LAB_80118fd4;
      (*DAT_80119328)(DAT_801192f8,0,0x102);
      *pcVar4 = '\0';
      iVar8 = 0;
      uVar7 = 0x408;
    }
    goto LAB_80119144;
  }
  if ((uVar5 ^ 0xc1e) == 0) {
    if ((*(byte *)(DAT_801192cc + 0x16a) & 1) != 0) {
      local_14 = DAT_801192cc;
      local_1c = DAT_801192d0;
      local_18 = uVar5 ^ 0xc1e;
      (*DAT_801192d0)(0);
      local_20 = (*DAT_8011932c)(param_1);
      (*local_1c)(*(undefined1 *)(local_14 + 0x16a));
      (*DAT_8011930c)(*param_1,local_20,0,0,local_18);
    }
    goto LAB_80118fd4;
  }
  if (uVar5 < 0xc1f) {
    if (uVar5 != 0xc1a) {
      if (((code *)(uVar5 ^ 0xc1c) != (code *)0x0) || ((*(byte *)(DAT_801192cc + 0x16a) & 2) == 0))
      goto LAB_80118fd4;
      local_18 = DAT_801192cc;
      local_1c = (code *)(uVar5 ^ 0xc1c);
      (*DAT_801192d0)(0);
      local_20 = (*DAT_801192d4)(param_1);
      (*pcVar3)(*(undefined1 *)(local_18 + 0x16a));
      iVar8 = local_20;
      goto LAB_80119062;
    }
    if (1 < (byte)(*DAT_801192c8 - 1U)) {
      if ((*(byte *)((int)param_1 + 3) & 1) != 0) {
        (*DAT_80119330)();
      }
      goto LAB_80118fd4;
    }
    iVar8 = 0xc;
    uVar7 = 0xc1a;
  }
  else if (uVar5 == 0xc84) {
    iVar8 = (*DAT_8011933c)();
LAB_80119062:
    uVar7 = *param_1;
  }
  else {
    if (uVar5 != 0x100e) {
      if (uVar5 != 0xc3f) goto LAB_80118fd4;
      pcVar6 = DAT_801192d8;
      goto LAB_80119108;
    }
    iVar8 = (*DAT_80119324)();
    uVar7 = 0x100e;
  }
LAB_80119144:
  (*DAT_8011930c)(uVar7,iVar8,0);
LAB_80118fd4:
                    /* WARNING: Could not recover jumptable at 0x80118fdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
