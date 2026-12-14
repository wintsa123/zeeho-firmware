// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffff3fff、0x4000、0xffffe3ff。
// 名称：FUN_800402f8
// 地址：0x800402f8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800402f8(char param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;

  uVar3 = uRam802014fc;
  uVar1 = uRam802014f4;
  puVar2 = puRam802014e8;
  if (param_1 == '\x01') {
    *puRam802014e8 = *puRam802014e8 & uRam802014ec;
    *puRam802014f0 = *puRam802014f0 & uVar1 | uRam802014f8;
    *puVar2 = *puVar2 | uRam802014fc;
    *puRam80201500 = *puRam80201500 & 0xffff3fff | 0x4000;
    uVar5 = uRam80201508;
    puVar4 = puRam80201504;
    *puRam80201504 = uRam80201508;
    *puVar4 = uVar5;
    *puVar4 = uRam8020150c;
    *puVar4 = uRam80201510;
    *puVar4 = uRam80201514;
    *puVar4 = uRam80201518;
    *puVar4 = uRam8020151c;
    *puVar4 = uRam80201520;
    *puVar4 = uRam80201524;
    *puVar4 = uRam80201528;
    uVar6 = uRam80201548;
    uVar1 = uRam802013fc;
    *puVar4 = uRam8020152c;
    uVar5 = uRam80201530;
    *puVar4 = uRam80201530;
    *puVar4 = uVar5;
    *puRam80201534 = *puRam80201534 | uVar1;
    uVar3 = uRam80201540;
    uVar1 = uRam8020153c;
    puVar2 = puRam80201538;
    *puRam80201538 = *puRam80201538 & uRam8020153c | uRam80201540;
    *puRam80201544 = *puRam80201544 & uVar6;
    puVar7 = puRam8020154c;
    *puRam8020154c = *puRam8020154c & 0xffffe3ff | 0x1800;
    *puVar7 = *puVar7 & 0xffff1fff | 0xc000;
    *puVar2 = *puVar2 & uVar1 | uVar3;
    *puVar7 = *puVar7 & 0xffffe3ff | 0x1800;
    *puVar7 = *puVar7 & 0xffff1fff | 0xc000;
  }
  else {
    *puRam802014f0 = *puRam802014f0 & uRam802014f4 | uRam80201550;
    uVar1 = uRam802014ec;
    puVar2 = puRam802014e8;
    *puRam802014e8 = *puRam802014e8 & uRam802014ec;
    *puVar2 = *puVar2 | uVar3;
    *puVar2 = *puVar2 & uVar1;
    *puRam80201500 = *puRam80201500 & 0xffff3fff;
    uVar5 = uRam80201554;
    puVar4 = puRam80201504;
    *puRam80201504 = uRam80201554;
    *puVar4 = uVar5;
    *puVar4 = uRam80201558;
    *puVar4 = uRam8020155c;
    *puVar4 = uRam80201560;
    *puVar4 = uRam80201564;
    *puVar4 = uRam80201568;
    *puVar4 = uRam8020156c;
    *puVar4 = uRam80201570;
    uVar1 = uRam80201580;
    *puVar4 = uRam80201574;
    *puVar4 = uRam80201578;
    uVar5 = uRam8020157c;
    *puVar4 = uRam8020157c;
    *puVar4 = uVar5;
    *puRam80201534 = *puRam80201534 & uVar1;
    *puRam80201538 = *puRam80201538 & uRam8020153c | uRam80201584;
    puVar2 = puRam8020154c;
    *puRam8020154c = *puRam8020154c & 0xffffe3ff | 0x1000;
    *puVar2 = *puVar2 & 0xffff1fff | 0x8000;
  }
  return;
}
