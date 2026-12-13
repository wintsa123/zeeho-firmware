// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011d650
// 地址：0x8011d650
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011d650(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_30 [2];
  undefined2 local_2e;
  undefined1 local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  undefined4 *local_18;
  uint local_14;

  iVar6 = *(int *)(param_1 + 7);
  uVar2 = *(undefined4 *)(param_1 + 0xb);
  uVar3 = *(undefined4 *)(param_1 + 0xf);
  bVar1 = *(byte *)(param_1 + 6);
  uVar4 = *(undefined4 *)(param_1 + 0x13);
  if (bVar1 < 3) {
    iVar5 = DAT_8011d88c + param_2 * 700;
    *(byte *)(iVar5 + 0xbe) = bVar1;
    *(int *)(iVar5 + 4) = iVar6;
    *(undefined4 *)(iVar5 + 0xc) = uVar2;
    *(undefined4 *)(iVar5 + 0x10) = uVar3;
    *(undefined4 *)(iVar5 + 0x14) = uVar4;
    if (bVar1 == 0) {
      (*DAT_8011d890)(param_2,0);
    }
    else if ((iVar6 == 0) || (*DAT_8011d894 == '\x01')) {
      (*DAT_8011d890)(param_2,0x27);
    }
    else {
      iVar6 = (*DAT_8011d898)(param_2,2);
      uVar7 = 0;
      if (iVar6 != 0xff) {
        local_28 = (uint)*(byte *)(DAT_8011d89c + 1);
        if (1 < local_28) {
          do {
            (*(code *)*DAT_8011d8a4)(*(undefined2 *)(DAT_8011d8a0 + uVar7 * 2),10);
            uVar7 = uVar7 + 1 & 0xff;
          } while (uVar7 < 4);
          local_20 = 0xff;
          local_24 = 0;
          uVar7 = 0;
          local_1c = 0xff;
          do {
            iVar6 = DAT_8011d88c + uVar7 * 700;
            if ((*(char *)(iVar6 + 0xcf) == '\x01') && (*(char *)(iVar6 + 0xd0) == '\0')) {
              local_18 = (undefined4 *)iVar6;
              (*DAT_8011d8ac)(1,0xfa,0x629c,0x23af,4,PTR_DAT_8011d8a8,uVar7,
                              *(undefined2 *)(iVar6 + 0x60),local_24,local_28);
              local_14 = (uint)*(ushort *)(DAT_8011d8a0 + (uint)*(byte *)((int)local_18 + 0xcc) * 2)
              ;
              if (local_24 < *(ushort *)((int)local_18 + 0x60)) {
                local_24 = *(ushort *)((int)local_18 + 0x60) & 0xff;
                local_20 = (uint)*(byte *)((int)local_18 + 0xcc);
                local_1c = uVar7;
              }
              local_18 = DAT_8011d8a4;
              (*(code *)*DAT_8011d8a4)(local_14,*(ushort *)(local_14 + DAT_8011d8b0) & 0xefff);
              (*(code *)*local_18)
                        (local_14,*(ushort *)(DAT_8011d88c + uVar7 * 700 + 0x60) >> 1 | 0x3000);
              local_28 = local_28 - 1 & 0xff;
            }
          } while ((local_28 != 0) && (uVar7 = uVar7 + 1 & 0xff, uVar7 < 10));
          if (local_20 != 0xff) {
            (*(code *)*DAT_8011d8a4)
                      (*(undefined2 *)(DAT_8011d8a0 + local_20 * 2),local_24 >> 1 | 0x1000);
          }
          (*DAT_8011d8ac)(1,0xfa,0x62c2,0x23ae,3,PTR_DAT_8011d8a8,DAT_8011d8b4,local_1c,local_24);
        }
        local_30[0] = 0x2a;
        local_2e = *(undefined2 *)(param_2 * 700 + DAT_8011d8b8);
        iVar6 = DAT_8011d88c + param_2 * 700;
        local_2c = *(undefined1 *)(iVar6 + 0xd8);
        (*DAT_8011d8bc)(param_2,local_30,5,3,100,0);
        *(undefined1 *)(iVar6 + 0xbf) = 2;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8011d6e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
