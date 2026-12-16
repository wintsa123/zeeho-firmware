// 功能：输出指定 policy 字段的 blkg rwstat 统计，定位对应 pd 后调用 __blkg_prfill_rwstat。
// 名称：blkg_prfill_rwstat_field
// 地址：0xc0529e1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blkg_prfill_rwstat_field(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 auStack_98 [32];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 auStack_38 [5];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar3 = *param_2;
  puVar4 = auStack_38;
  puVar5 = (undefined4 *)(param_3 + iVar3 + -8);
  do {
    HintPreloadData(puVar4);
    puVar1 = puVar5 + 2;
    uVar6 = puVar5[3];
    do {
      ExclusiveAccess(puVar4);
      bVar2 = (bool)hasExclusiveAccess(puVar4);
    } while (!bVar2);
    *puVar4 = *puVar1;
    puVar4[1] = uVar6;
    puVar4 = puVar4 + 2;
    puVar5 = puVar1;
  } while (puVar1 != (undefined4 *)(param_3 + iVar3 + 0x18));
  uStack_78 = auStack_38[0];
  uStack_74 = auStack_38[1];
  uStack_70 = auStack_38[2];
  uStack_6c = auStack_38[3];
  uStack_68 = auStack_38[4];
  uStack_64 = uStack_24;
  uStack_60 = uStack_20;
  uStack_5c = uStack_1c;
  __blkg_prfill_rwstat(param_1,param_2,auStack_98);
  return;
}
