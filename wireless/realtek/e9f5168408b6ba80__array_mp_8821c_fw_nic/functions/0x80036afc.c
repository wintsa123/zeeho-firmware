// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80039384、FUN_800390ac、FUN_80037a2c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_80036afc
// 地址：0x80036afc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80106afc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80036afc(byte *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;

  uVar8 = (uint)*param_1;
  iVar5 = uVar8 * 0x52;
  uVar1 = *(undefined1 *)(iVar5 + -0x7fdffd66);
  bVar2 = *(byte *)(iVar5 + -0x7fdffd63);
  *(byte *)(iVar5 + -0x7fdffd66) = param_1[2];
  bVar3 = param_1[3];
  bVar7 = bVar3 & 0x20;
  *(byte *)(iVar5 + -0x7fdffd63) = bVar2 & 0xdf | bVar7;
  bVar6 = param_1[3] & 1;
  *(byte *)(iVar5 + -0x7fdffd63) = bVar2 & 0xde | bVar7 | bVar6;
  bVar4 = param_1[3];
  *(byte *)(iVar5 + -0x7fdffd63) = bVar2 & 0xdc | bVar7 | bVar6 | bVar4 & 2;
  *(byte *)(iVar5 + -0x7fdffd63) = bVar2 & 0x9c | bVar7 | bVar6 | bVar4 & 2 | param_1[3] & 0x40;
  *(byte *)(iVar5 + -0x7fdffd58) = param_1[4];
  if ((bVar3 & 0x20) != 0) {
    FUN_80039384(uVar8);
    FUN_800390ac(uVar8,*(undefined1 *)(iVar5 + -0x7fdffd66),*(byte *)(iVar5 + -0x7fdffd73) >> 2 & 3)
    ;
  }
  FUN_80037a2c(uVar8,uVar1,*(undefined1 *)(iVar5 + -0x7fdffd66),
               *(byte *)(iVar5 + -0x7fdffd63) >> 5 & 1);
  return;
}
