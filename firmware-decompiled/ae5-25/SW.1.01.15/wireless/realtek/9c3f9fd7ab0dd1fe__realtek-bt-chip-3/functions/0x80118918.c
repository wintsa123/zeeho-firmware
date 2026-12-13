// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80118918
// 地址：0x80118918
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80118918(int param_1,int param_2,uint param_3)

{
  undefined1 uVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  code *UNRECOVERED_JUMPTABLE;
  uint local_28;

  uVar3 = 0;
  while (uVar3 < param_3) {
    iVar4 = uVar3 * 4;
    uVar3 = uVar3 + 1 & 0xff;
    for (uVar7 = uVar3; uVar7 < param_3; uVar7 = uVar7 + 1 & 0xff) {
      if (*(char *)(param_2 + uVar7 * 4) == *(char *)(param_2 + iVar4)) goto LAB_8011893a;
    }
  }
  uVar8 = 0x12;
  local_28 = 0;
  do {
    if (param_3 <= local_28) {
LAB_8011893a:
                    /* WARNING: Could not recover jumptable at 0x80118942. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    puVar9 = (undefined1 *)(param_2 + local_28 * 4);
    uVar1 = *puVar9;
    iVar4 = (*DAT_80118a6c)(uVar1);
    if (iVar4 == 0) goto LAB_8011893a;
    if (param_1 == 0) {
      if ((*(byte *)(iVar4 + 0x1d) & 2) != 0) {
        pcVar6 = (code *)*DAT_80118a90;
        goto LAB_80118a3e;
      }
LAB_80118a42:
      if ((*(byte *)(DAT_80118a8c + 0x1e0) & 0x1f) <= local_28) goto LAB_8011893a;
    }
    else {
      if ((*(byte *)(iVar4 + 0x1d) & 2) == 0) {
        sVar2 = *(short *)(puVar9 + 1);
        if ((*(short *)(iVar4 + 0x20) == 0x1d) && (0x7f < (ushort)(sVar2 - 1U))) goto LAB_8011893a;
        if ((*(byte *)(iVar4 + 0x20) & 1) != 0) {
          iVar5 = (*DAT_80118a80)(iVar4,uVar8);
          if (iVar5 == 0xff) goto LAB_8011893a;
          (*DAT_80118a84)(iVar5,1,iVar4);
        }
        *(undefined1 *)(iVar4 + 0x1b) = 0;
        *(short *)(iVar4 + 0x22) = sVar2;
        *(undefined1 *)(iVar4 + 0x17) = puVar9[3];
        uVar3 = (*(code *)*DAT_80118a70)();
        *(uint *)(iVar4 + 0x28) = DAT_80118a74 & *(uint *)(iVar4 + 0x28) | (uVar3 & 0xfffffff) >> 1;
        *(byte *)(iVar4 + 0x1d) = *(byte *)(iVar4 + 0x1d) | 2;
        pcVar6 = DAT_80118a88;
LAB_80118a3e:
        (*pcVar6)(iVar4);
        goto LAB_80118a42;
      }
      uVar3 = (*(code *)*DAT_80118a70)();
      *(uint *)(iVar4 + 0x28) = DAT_80118a74 & *(uint *)(iVar4 + 0x28) | (uVar3 & 0xfffffff) >> 1;
      *(undefined1 *)(iVar4 + 0x1b) = 0;
      (*DAT_80118a7c)(5,0xfa,0x37a3,0xd3a,1,PTR_DAT_80118a78,uVar1);
    }
    uVar8 = 0;
    local_28 = local_28 + 1 & 0xff;
  } while( true );
}
