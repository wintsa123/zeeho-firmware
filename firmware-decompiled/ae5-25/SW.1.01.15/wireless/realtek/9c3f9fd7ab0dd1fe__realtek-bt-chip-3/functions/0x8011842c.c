// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011842c
// 地址：0x8011842c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011842c(int param_1,int param_2)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  int local_30 [2];
  uint local_28;
  uint local_24;
  undefined4 *local_20;
  uint local_1c;
  uint local_18;

  iVar5 = DAT_80118600;
  iVar3 = DAT_80118600 + param_2 * 700;
  local_1c = (uint)*(byte *)(iVar3 + 0xcc);
  if (((*(byte *)(iVar3 + 0xd0) == 0) && ((*(byte *)(DAT_80118604 + 4) & 8) != 0)) &&
     ((*(byte *)(iVar3 + 0xe8) & 8) != 0)) {
    local_28 = *(uint *)(param_1 + 5);
    local_20 = (undefined4 *)iVar3;
    local_18 = (uint)*(byte *)(iVar3 + 0xd0);
    (*DAT_80118608)(local_30,local_1c);
    local_24 = (uint)*(byte *)(param_1 + 9);
    if (local_24 == 1) {
      *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) & 0x7f;
      local_28 = local_28 & 0xfffffffe;
      local_20 = DAT_8011860c;
      iVar3 = (*DAT_80118610)(*DAT_8011860c);
      if (iVar3 == 0) {
        (*DAT_80118618)(*local_20,*DAT_80118614);
      }
    }
    else {
      *(char *)((int)local_20 + 0x212) = (char)local_18;
    }
    local_20 = (undefined4 *)(param_2 * 700);
    local_18 = iVar5 + (int)local_20;
    *(char *)(local_18 + 0x219) = (char)local_24;
    iVar5 = iVar5 + (int)local_20 + 0x224;
    (*DAT_8011861c)(iVar5,param_1 + 10,10);
    local_28 = local_28 << 1;
    uVar4 = (*DAT_80118620)(local_30[0],local_28);
    uVar2 = local_28;
    puVar1 = PTR_DAT_80118624;
    if (uVar4 == 2) {
      local_28 = local_18;
      (*DAT_80118628)(0,0xfa,0x61fd,0x82,0,PTR_DAT_80118624,0);
      if (local_24 == 1) {
        (*DAT_8011862c)(*(undefined1 *)(local_28 + 0xd7),*(undefined1 *)(local_28 + 0xcc),iVar5);
        (*DAT_80118628)(6,0xfa,0x6206,0x676,3,puVar1,param_2,*(undefined1 *)(local_28 + 0xd7),
                        *(undefined1 *)(local_28 + 0xcc));
      }
      else {
        (*DAT_80118630)(*(undefined1 *)(local_28 + 0xd7),*(undefined1 *)(local_28 + 0xcc));
      }
      goto LAB_80118560;
    }
    uVar6 = local_28 - local_30[0];
    if ((uVar4 ^ 3) == 0) {
      local_28 = uVar4 ^ 3;
      uVar6 = (*DAT_80118634)(uVar2,local_30[0],0);
      (*DAT_80118628)(0,0xfa,0x6214,0x83,local_28,PTR_DAT_80118624,local_28);
    }
    local_28 = (uVar6 >> 1) * 5;
    (*DAT_80118638)(param_2);
    iVar5 = DAT_80118600;
    (*DAT_80118640)(0,DAT_80118600 + (int)local_20 + 0x50,DAT_8011863c,param_2,0);
    (*DAT_80118618)(*(undefined4 *)(iVar5 + param_2 * 700 + 0x50),local_28 >> 3);
  }
  else {
    (*DAT_80118648)(param_2,0x3c,*(byte *)(param_1 + 4) & 1,0x24);
  }
  (*DAT_80118644)(param_1,*(byte *)(param_1 + 4) >> 1,local_1c);
LAB_80118560:
                    /* WARNING: Could not recover jumptable at 0x80118566. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
