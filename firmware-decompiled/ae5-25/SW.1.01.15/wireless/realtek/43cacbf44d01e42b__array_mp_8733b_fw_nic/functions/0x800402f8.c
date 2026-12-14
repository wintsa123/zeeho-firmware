// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffff3fff、0x4000、0xffffe3ff。
// 名称：FUN_800402f8
// 地址：0x800402f8
// 组件：array_mp_8733b_fw_nic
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

  uVar3 = uRam802014f4;
  uVar1 = uRam802014ec;
  puVar2 = puRam802014e0;
  if (param_1 == '\x01') {
    *puRam802014e0 = *puRam802014e0 & uRam802014e4;
    *puRam802014e8 = *puRam802014e8 & uVar1 | uRam802014f0;
    *puVar2 = *puVar2 | uRam802014f4;
    *puRam802014f8 = *puRam802014f8 & 0xffff3fff | 0x4000;
    uVar5 = uRam80201500;
    puVar4 = puRam802014fc;
    *puRam802014fc = uRam80201500;
    *puVar4 = uVar5;
    *puVar4 = uRam80201504;
    *puVar4 = uRam80201508;
    *puVar4 = uRam8020150c;
    *puVar4 = uRam80201510;
    *puVar4 = uRam80201514;
    *puVar4 = uRam80201518;
    *puVar4 = uRam8020151c;
    *puVar4 = uRam80201520;
    uVar6 = uRam80201540;
    uVar1 = uRam802013f4;
    *puVar4 = uRam80201524;
    uVar5 = uRam80201528;
    *puVar4 = uRam80201528;
    *puVar4 = uVar5;
    *puRam8020152c = *puRam8020152c | uVar1;
    uVar3 = uRam80201538;
    uVar1 = uRam80201534;
    puVar2 = puRam80201530;
    *puRam80201530 = *puRam80201530 & uRam80201534 | uRam80201538;
    *puRam8020153c = *puRam8020153c & uVar6;
    puVar7 = puRam80201544;
    *puRam80201544 = *puRam80201544 & 0xffffe3ff | 0x1800;
    *puVar7 = *puVar7 & 0xffff1fff | 0xc000;
    *puVar2 = *puVar2 & uVar1 | uVar3;
    *puVar7 = *puVar7 & 0xffffe3ff | 0x1800;
    *puVar7 = *puVar7 & 0xffff1fff | 0xc000;
  }
  else {
    *puRam802014e8 = *puRam802014e8 & uRam802014ec | uRam80201548;
    uVar1 = uRam802014e4;
    puVar2 = puRam802014e0;
    *puRam802014e0 = *puRam802014e0 & uRam802014e4;
    *puVar2 = *puVar2 | uVar3;
    *puVar2 = *puVar2 & uVar1;
    *puRam802014f8 = *puRam802014f8 & 0xffff3fff;
    uVar5 = uRam8020154c;
    puVar4 = puRam802014fc;
    *puRam802014fc = uRam8020154c;
    *puVar4 = uVar5;
    *puVar4 = uRam80201550;
    *puVar4 = uRam80201554;
    *puVar4 = uRam80201558;
    *puVar4 = uRam8020155c;
    *puVar4 = uRam80201560;
    *puVar4 = uRam80201564;
    *puVar4 = uRam80201568;
    uVar1 = uRam80201578;
    *puVar4 = uRam8020156c;
    *puVar4 = uRam80201570;
    uVar5 = uRam80201574;
    *puVar4 = uRam80201574;
    *puVar4 = uVar5;
    *puRam8020152c = *puRam8020152c & uVar1;
    *puRam80201530 = *puRam80201530 & uRam80201534 | uRam8020157c;
    puVar2 = puRam80201544;
    *puRam80201544 = *puRam80201544 & 0xffffe3ff | 0x1000;
    *puVar2 = *puVar2 & 0xffff1fff | 0x8000;
  }
  return;
}
