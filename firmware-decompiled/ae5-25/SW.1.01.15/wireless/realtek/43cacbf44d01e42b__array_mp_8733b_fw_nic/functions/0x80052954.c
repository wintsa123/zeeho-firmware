// 功能：功能未能确认；函数体调用了 FUN_80051b0c、FUN_80051c54。
// 名称：FUN_80052954
// 地址：0x80052954
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80052954(uint param_1,uint param_2,char param_3,byte param_4)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;

  param_1 = param_1 & 0xff;
  param_2 = param_2 & 0xff;
  bVar1 = *(byte *)(param_1 * 0x28 + DAT_802018c0);
  uVar4 = FUN_80051b0c(param_1);
  uVar7 = uVar4 ^ 0xff;
  uVar5 = FUN_80051c54();
  if (uVar7 != 0) {
    iVar2 = param_1 * 0x30;
    (&DAT_80207602)[iVar2] = (char)uVar5;
    if (uVar5 < 0xc) {
      (&DAT_80207607)[iVar2] = (&DAT_80207607)[iVar2] & 0xf3;
      param_4 = 0;
    }
    else {
      (&DAT_80207607)[iVar2] = (&DAT_80207607)[iVar2] & 0xf3 | (param_4 & 3) << 2;
    }
    if (param_3 == '\0') {
      if ((byte)(&DAT_80207603)[iVar2] != uVar5) {
        *(undefined2 *)(iVar2 + -0x7fdf89d4) = 0;
      }
      (&DAT_8020760c)[iVar2] = (&DAT_8020760c)[iVar2] & 0x7f;
      FUN_80051c18(param_1,uVar5);
      bVar3 = FUN_800528f0();
      bVar6 = bVar3;
    }
    else {
      (&DAT_8020760c)[iVar2] = (&DAT_8020760c)[iVar2] | 0x80;
      FUN_800528f0(param_2,uVar5,param_4,5);
      *(undefined *)(iVar2 + -0x7fdf89f0) = (&DAT_80203d30)[param_2 & 0x7f];
      if (*(byte *)(iVar2 + -0x7fdf89ef) < *(byte *)(iVar2 + -0x7fdf89f0)) {
        *(byte *)(iVar2 + -0x7fdf89f0) = *(byte *)(iVar2 + -0x7fdf89ef);
      }
      bVar3 = 0x40;
      bVar6 = 1;
    }
    iVar2 = param_1 * 0x28;
    *(char *)(iVar2 + DAT_802018f4) = (char)uVar5;
    *(byte *)(iVar2 + DAT_802018ec) = param_4 * '\b' + ((byte)uVar4 & 7) | bVar3;
    *(byte *)(iVar2 + DAT_802018c0) = bVar1 & 0xfc | bVar6;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
