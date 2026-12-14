// 功能：功能未能确认。向 0x8012de41 写入字节，向 0x8012de1c 写入半字，按 v0 是否为零选择路径，通过 0x8011ac88 的字面量 0x800882d1 转交处理。
// 名称：FUN_8011ab88
// 地址：0x8011ab88
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011ab88(void)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  puStack_1c = &uStack_18;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uVar5 = (*pcRam8011ac88)();
  puVar3 = puStack_1c;
  uStack_24 = uStack_24 & 0xffffff00;
  *(undefined1 *)(puStack_1c + 1) = 0;
  iVar6 = iRam8011ac8c;
  if ((uVar5 & 1) != 0) {
    if (*(int *)(iRam8011ac8c + 4) != 0) {
      uStack_24 = CONCAT31(uStack_24._1_3_,1);
      *(undefined2 *)(iRam8011ac8c + 6) = *(undefined2 *)(iRam8011ac8c + 4);
    }
    iVar7 = *(int *)(iVar6 + 0x48);
    *(undefined2 *)(iVar6 + 4) = 0;
    cVar1 = *(char *)(iVar7 + 0x1e);
    if (*(char *)(iVar7 + 0x1f) != cVar1) {
      *(undefined1 *)(puVar3 + 1) = 1;
      *(char *)(iVar7 + 0x1f) = cVar1;
      (*pcRam8011ac94)(4,0xfe,0x6c3,0x4c32,1,uRam8011ac90,cVar1);
    }
    *(undefined1 *)(iVar7 + 0x1e) = 0;
  }
  uVar4 = (*pcRam8011ac98)(uVar5);
  uVar2 = uStack_24;
  iVar6 = iRam8011ac8c;
  uStack_20 = CONCAT31(uStack_20._1_3_,uVar4);
  if ((uVar5 & 4) == 0) {
    uStack_24._0_2_ = (ushort)(byte)uStack_24;
  }
  else {
    uStack_24._0_2_ = CONCAT11(1,(byte)uStack_24);
    *(undefined1 *)(iRam8011ac8c + 0x41) = 0;
    *(undefined2 *)(iVar6 + 0x1a) = 0xffff;
  }
  iVar6 = iRam8011ac8c;
  uStack_24._3_1_ = SUB41(uVar2,3);
  if ((uVar5 & 8) == 0) {
    uStack_24._0_3_ = (uint3)(ushort)uStack_24;
  }
  else {
    uStack_24._0_3_ = CONCAT12(1,(ushort)uStack_24);
    *(undefined1 *)(iRam8011ac8c + 0x42) = 0;
    *(undefined2 *)(iVar6 + 0x1c) = 0xffff;
  }
  (*pcRam8011ac9c)(&uStack_28);
  iVar6 = (*pcRam8011aca0)(&uStack_28);
  (*pcRam8011aca4)(&uStack_28);
  if (iVar6 != 0) {
    (*pcRam8011aca8)(0x27,iVar6);
  }
  (*pcRam8011acac)();
  (*pcRam8011acb0)();
  return;
}
