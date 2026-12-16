// 功能：等待被置换的迁移项完成：校验迁移项编码、锁 ptl 取到迁移页后等待 PG_locked/迁移完成，重复检查并 put_page
// 名称：__migration_entry_wait
// 地址：0xc048c8c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __migration_entry_wait(undefined4 param_1,uint *param_2)

{
  code *pcVar1;
  bool bVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;

  uVar4 = *param_2;
  if (((uVar4 == 0) || ((int)(uVar4 << 0x1f) < 0)) || (1 < ((uVar4 & 0x7c) >> 2) - 0x1e)) {
    return;
  }
  puVar5 = (uint *)(_DAT_c08424f8 + (uVar4 >> 7) * 0x20);
  if ((int)(puVar5[5] << 0x1f) < 0) {
    puVar6 = (uint *)(puVar5[5] - 1);
  }
  else {
    puVar6 = puVar5;
  }
  if ((~*puVar6 & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc048c990);
    (*pcVar1)();
  }
  puVar6 = puVar5 + 4;
  HintPreloadData(puVar6);
  do {
    ExclusiveAccess(puVar6);
    uVar4 = *puVar6;
    if (uVar4 == 0) goto LAB_c048c934;
    bVar2 = (bool)hasExclusiveAccess(puVar6);
  } while (!bVar2);
  *puVar6 = uVar4 + 1;
LAB_c048c934:
  if (uVar4 == 0) {
    return;
  }
  if ((int)(puVar5[5] << 0x1f) < 0) {
    puVar3 = (uint *)(puVar5[5] - 1);
  }
  else {
    puVar3 = puVar5;
  }
  if ((int)(*puVar3 << 0x1f) < 0) {
    if ((int)(puVar5[5] << 0x1f) < 0) {
      puVar3 = (uint *)(puVar5[5] - 1);
    }
    else {
      puVar3 = puVar5;
    }
    wait_on_page_bit(puVar3,0);
  }
  uVar4 = puVar5[5];
  if ((int)(uVar4 << 0x1f) < 0) {
    puVar5 = (uint *)(uVar4 - 1);
    puVar6 = (uint *)(uVar4 + 0xf);
  }
  HintPreloadData(puVar6);
  do {
    ExclusiveAccess(puVar6);
    uVar4 = *puVar6;
    bVar2 = (bool)hasExclusiveAccess(puVar6);
  } while (!bVar2);
  *puVar6 = uVar4 - 1;
  if (uVar4 - 1 == 0) {
    __put_page(puVar5);
    return;
  }
  return;
}
