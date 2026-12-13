// 功能：功能未能确认；可见对 *DAT_80201500 执行掩码为 0xffff3fff 的按位与操作。
// 名称：FUN_800402f8
// 地址：0x800402f8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800402f8(char param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;

  uVar3 = DAT_802014fc;
  uVar1 = DAT_802014f4;
  puVar2 = DAT_802014e8;
  if (param_1 == '\x01') {
    *DAT_802014e8 = *DAT_802014e8 & DAT_802014ec;
    *DAT_802014f0 = *DAT_802014f0 & uVar1 | DAT_802014f8;
    *puVar2 = *puVar2 | DAT_802014fc;
    *DAT_80201500 = *DAT_80201500 & 0xffff3fff | 0x4000;
    uVar5 = DAT_80201508;
    puVar4 = DAT_80201504;
    *DAT_80201504 = DAT_80201508;
    *puVar4 = uVar5;
    *puVar4 = DAT_8020150c;
    *puVar4 = DAT_80201510;
    *puVar4 = DAT_80201514;
    *puVar4 = DAT_80201518;
    *puVar4 = DAT_8020151c;
    *puVar4 = DAT_80201520;
    *puVar4 = DAT_80201524;
    *puVar4 = DAT_80201528;
    uVar6 = DAT_80201548;
    uVar1 = DAT_802013fc;
    *puVar4 = DAT_8020152c;
    uVar5 = DAT_80201530;
    *puVar4 = DAT_80201530;
    *puVar4 = uVar5;
    *DAT_80201534 = *DAT_80201534 | uVar1;
    uVar3 = DAT_80201540;
    uVar1 = DAT_8020153c;
    puVar2 = DAT_80201538;
    *DAT_80201538 = *DAT_80201538 & DAT_8020153c | DAT_80201540;
    *DAT_80201544 = *DAT_80201544 & uVar6;
    puVar7 = DAT_8020154c;
    *DAT_8020154c = *DAT_8020154c & 0xffffe3ff | 0x1800;
    *puVar7 = *puVar7 & 0xffff1fff | 0xc000;
    *puVar2 = *puVar2 & uVar1 | uVar3;
    *puVar7 = *puVar7 & 0xffffe3ff | 0x1800;
    *puVar7 = *puVar7 & 0xffff1fff | 0xc000;
  }
  else {
    *DAT_802014f0 = *DAT_802014f0 & DAT_802014f4 | DAT_80201550;
    uVar1 = DAT_802014ec;
    puVar2 = DAT_802014e8;
    *DAT_802014e8 = *DAT_802014e8 & DAT_802014ec;
    *puVar2 = *puVar2 | uVar3;
    *puVar2 = *puVar2 & uVar1;
    *DAT_80201500 = *DAT_80201500 & 0xffff3fff;
    uVar5 = DAT_80201554;
    puVar4 = DAT_80201504;
    *DAT_80201504 = DAT_80201554;
    *puVar4 = uVar5;
    *puVar4 = DAT_80201558;
    *puVar4 = DAT_8020155c;
    *puVar4 = DAT_80201560;
    *puVar4 = DAT_80201564;
    *puVar4 = DAT_80201568;
    *puVar4 = DAT_8020156c;
    *puVar4 = DAT_80201570;
    uVar1 = DAT_80201580;
    *puVar4 = DAT_80201574;
    *puVar4 = DAT_80201578;
    uVar5 = DAT_8020157c;
    *puVar4 = DAT_8020157c;
    *puVar4 = uVar5;
    *DAT_80201534 = *DAT_80201534 & uVar1;
    *DAT_80201538 = *DAT_80201538 & DAT_8020153c | DAT_80201584;
    puVar2 = DAT_8020154c;
    *DAT_8020154c = *DAT_8020154c & 0xffffe3ff | 0x1000;
    *puVar2 = *puVar2 & 0xffff1fff | 0x8000;
  }
  return;
}
