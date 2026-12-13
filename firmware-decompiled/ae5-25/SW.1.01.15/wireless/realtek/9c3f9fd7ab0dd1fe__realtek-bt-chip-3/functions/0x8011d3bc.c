// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：FUN_8011d3bc
// 地址：0x8011d3bc
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

undefined4 FUN_8011d3bc(undefined2 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  char cVar6;
  undefined4 local_resc;
  undefined4 local_90;
  undefined2 local_8c;
  char local_8a;
  undefined1 local_89;
  undefined2 local_88;
  undefined1 local_86;
  undefined1 local_85;
  undefined4 local_84 [29];
  undefined4 *local_10;

  local_resc = param_4;
  uVar1 = 0xff;
  if ((*(byte *)(DAT_8011d440 + 0xd9) & 0x80) == 0) {
    local_8a = *DAT_8011d444;
    cVar6 = '\v';
    *DAT_8011d444 = local_8a + '\x01';
    local_90 = DAT_8011d448;
    local_89 = 0;
    local_88 = 0;
    local_86 = 0;
    if (param_2 != 0) {
      local_90._3_1_ = (undefined1)((uint)DAT_8011d448 >> 0x18);
      local_90._0_3_ = CONCAT12(0x6e,(short)DAT_8011d448);
      puVar2 = &local_resc;
      local_85 = (undefined1)param_2;
      puVar5 = local_84;
      cVar6 = '\f';
      local_10 = puVar2;
      for (uVar4 = 0; uVar4 < param_2; uVar4 = uVar4 + 1 & 0xff) {
        cVar6 = cVar6 + '\x04';
        *puVar5 = *puVar2;
        puVar5 = puVar5 + 1;
        puVar2 = puVar2 + 1;
      }
    }
    local_8c = param_1;
    if (((code *)*DAT_8011d44c == (code *)0x0) ||
       (iVar3 = (*(code *)*DAT_8011d44c)(&local_90,cVar6), iVar3 == 0)) {
      (*DAT_8011d450)(&local_90,cVar6);
    }
    uVar1 = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}
