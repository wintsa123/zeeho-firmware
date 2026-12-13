// 功能：功能未能确认；可见对 SUB41 的调用。
// 名称：FUN_8011ab88
// 地址：0x8011ab88
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011ab88(void)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = &local_18;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_18 = 0;
  local_14 = 0;
  uVar5 = (*DAT_8011ac88)();
  puVar3 = local_1c;
  local_24 = local_24 & 0xffffff00;
  *(undefined1 *)(local_1c + 1) = 0;
  iVar6 = DAT_8011ac8c;
  if ((uVar5 & 1) != 0) {
    if (*(int *)(DAT_8011ac8c + 4) != 0) {
      local_24 = CONCAT31(local_24._1_3_,1);
      *(undefined2 *)(DAT_8011ac8c + 6) = *(undefined2 *)(DAT_8011ac8c + 4);
    }
    iVar7 = *(int *)(iVar6 + 0x48);
    *(undefined2 *)(iVar6 + 4) = 0;
    cVar1 = *(char *)(iVar7 + 0x1e);
    if (*(char *)(iVar7 + 0x1f) != cVar1) {
      *(undefined1 *)(puVar3 + 1) = 1;
      *(char *)(iVar7 + 0x1f) = cVar1;
      (*DAT_8011ac94)(4,0xfe,0x6c3,0x4c32,1,PTR_DAT_8011ac90,cVar1);
    }
    *(undefined1 *)(iVar7 + 0x1e) = 0;
  }
  uVar4 = (*DAT_8011ac98)(uVar5);
  uVar2 = local_24;
  iVar6 = DAT_8011ac8c;
  local_20 = CONCAT31(local_20._1_3_,uVar4);
  if ((uVar5 & 4) == 0) {
    local_24._0_2_ = (ushort)(byte)local_24;
  }
  else {
    local_24._0_2_ = CONCAT11(1,(byte)local_24);
    *(undefined1 *)(DAT_8011ac8c + 0x41) = 0;
    *(undefined2 *)(iVar6 + 0x1a) = 0xffff;
  }
  iVar6 = DAT_8011ac8c;
  local_24._3_1_ = SUB41(uVar2,3);
  if ((uVar5 & 8) == 0) {
    local_24._0_3_ = (uint3)(ushort)local_24;
  }
  else {
    local_24._0_3_ = CONCAT12(1,(ushort)local_24);
    *(undefined1 *)(DAT_8011ac8c + 0x42) = 0;
    *(undefined2 *)(iVar6 + 0x1c) = 0xffff;
  }
  (*DAT_8011ac9c)(&local_28);
  iVar6 = (*DAT_8011aca0)(&local_28);
  (*DAT_8011aca4)(&local_28);
  if (iVar6 != 0) {
    (*DAT_8011aca8)(0x27,iVar6);
  }
  (*DAT_8011acac)();
  (*DAT_8011acb0)();
                    /* WARNING: Treating indirect jump as return */
  return;
}
