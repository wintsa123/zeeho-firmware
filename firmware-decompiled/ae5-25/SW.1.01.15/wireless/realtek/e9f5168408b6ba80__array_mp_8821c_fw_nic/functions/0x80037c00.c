// 功能：功能未能确认；检查 DAT_80202cc3 与掩码 4 按位与的结果是否为零。
// 名称：FUN_80037c00
// 地址：0x80037c00
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80037c00(uint param_1,uint param_2,char param_3,char param_4)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  undefined4 extraout_v1;
  int extraout_v1_00;
  byte bVar5;
  int iVar6;
  undefined1 uVar7;
  uint uVar8;

  param_1 = param_1 & 0xff;
  uVar8 = (uint)DAT_8020754c ^ 0xff;
  uVar4 = (*DAT_8020754c)(param_1,param_2 & 0x7f,param_2 & 0x80,param_4);
  if (uVar8 != 0) {
    iVar6 = param_1 * 0x52;
    bVar1 = (&DAT_80203dd4)[param_1 * 5];
    uVar7 = (undefined1)uVar4;
    if (param_3 == '\0') {
      if ((&DAT_80200287)[iVar6] != (&DAT_8020026b)[iVar6]) {
        *(undefined2 *)(param_1 * 8 + -0x7fdf80be) = 0;
      }
      (&DAT_8020028e)[iVar6] = (&DAT_8020028e)[iVar6] & 0xbf;
      (&DAT_8020026b)[iVar6] = uVar7;
      FUN_801071f4(param_1,uVar4);
      bVar3 = FUN_80107b70(0,0,param_1,uVar4,extraout_v1,0);
      bVar5 = bVar3;
    }
    else {
      (&DAT_8020026b)[iVar6] = uVar7;
      (&DAT_8020028e)[iVar6] = (&DAT_8020028e)[iVar6] | 0x40;
      FUN_80107b70(0,0,param_1,uVar4,param_4,5);
      cVar2 = (&DAT_80207964)[extraout_v1_00];
      (&DAT_80200290)[iVar6] = cVar2;
      if ((byte)(&DAT_8020029a)[iVar6] < (byte)(&DAT_80207b68)[param_2 & 0x7f]) {
        (&DAT_80200290)[iVar6] = cVar2 + '\x04';
      }
      bVar3 = 1;
      bVar5 = 0x40;
    }
    bVar5 = (bVar1 & 7) + param_4 * '\b' | bVar5;
    if (param_1 < 3) {
      *_DAT_8003e5c0 = uVar7;
      *_DAT_8003e5cc = bVar5;
    }
    if ((DAT_80202cc3 & 4) != 0) {
      uVar4 = param_2 & 0xff;
    }
    iVar6 = param_1 * 0x20;
    *(char *)(iVar6 + _DAT_8003e590) = (char)uVar4;
    *(byte *)(iVar6 + _DAT_8003e58c) = bVar5;
    *(byte *)(iVar6 + _DAT_8003e5d0) = bVar3;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
