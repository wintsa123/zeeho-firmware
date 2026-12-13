// 功能：功能未能确认；函数体调用了 FUN_80051b2c、FUN_80051c74。
// 名称：FUN_80052974
// 地址：0x80052974
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80052974(uint param_1,uint param_2,char param_3,byte param_4)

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
  bVar1 = *(byte *)(param_1 * 0x28 + DAT_802018c8);
  uVar4 = FUN_80051b2c(param_1);
  uVar7 = uVar4 ^ 0xff;
  uVar5 = FUN_80051c74();
  if (uVar7 != 0) {
    iVar2 = param_1 * 0x30;
    (&DAT_8020761a)[iVar2] = (char)uVar5;
    if (uVar5 < 0xc) {
      (&DAT_8020761f)[iVar2] = (&DAT_8020761f)[iVar2] & 0xf3;
      param_4 = 0;
    }
    else {
      (&DAT_8020761f)[iVar2] = (&DAT_8020761f)[iVar2] & 0xf3 | (param_4 & 3) << 2;
    }
    if (param_3 == '\0') {
      if ((byte)(&DAT_8020761b)[iVar2] != uVar5) {
        *(undefined2 *)(iVar2 + -0x7fdf89bc) = 0;
      }
      (&DAT_80207624)[iVar2] = (&DAT_80207624)[iVar2] & 0x7f;
      FUN_80051c38(param_1,uVar5);
      bVar3 = FUN_80052910();
      bVar6 = bVar3;
    }
    else {
      (&DAT_80207624)[iVar2] = (&DAT_80207624)[iVar2] | 0x80;
      FUN_80052910(param_2,uVar5,param_4,5);
      *(undefined *)(iVar2 + -0x7fdf89d8) = (&DAT_80203d4c)[param_2 & 0x7f];
      if (*(byte *)(iVar2 + -0x7fdf89d7) < *(byte *)(iVar2 + -0x7fdf89d8)) {
        *(byte *)(iVar2 + -0x7fdf89d8) = *(byte *)(iVar2 + -0x7fdf89d7);
      }
      bVar3 = 0x40;
      bVar6 = 1;
    }
    iVar2 = param_1 * 0x28;
    *(char *)(iVar2 + DAT_802018fc) = (char)uVar5;
    *(byte *)(iVar2 + DAT_802018f4) = param_4 * '\b' + ((byte)uVar4 & 7) | bVar3;
    *(byte *)(iVar2 + DAT_802018c8) = bVar1 & 0xfc | bVar6;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
