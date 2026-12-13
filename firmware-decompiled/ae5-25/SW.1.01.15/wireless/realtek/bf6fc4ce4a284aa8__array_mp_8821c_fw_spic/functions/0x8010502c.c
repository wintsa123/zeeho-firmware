// 功能：功能未能确认；检查 param_2 与掩码 3 按位与的结果是否为零。
// 名称：FUN_8010502c
// 地址：0x8010502c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8010502c(uint param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 uVar7;

  uVar5 = param_2 & 0xffff;
  param_1 = param_1 & 0xff;
  if (uVar5 < 0x35) {
    puVar4 = (undefined4 *)(param_1 * 0x200 + -0x7fdf7b64);
    for (uVar3 = 0; (uVar3 & 0xff) < (uVar5 >> 2 & 0xff); uVar3 = uVar3 + 1) {
      uVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      *(undefined4 *)((uint)DAT_8020889d * 0x400 + _DAT_80037374 + uVar3 * 4) = uVar6;
    }
    uVar3 = uVar5 >> 2 & 0xff;
    if ((param_2 & 3) != 0) {
      *(undefined4 *)((uint)DAT_8020889d * 0x400 + _DAT_80037374 + uVar3 * 4) =
           *(undefined4 *)((param_1 * 0x80 + uVar3 + 0x1f8) * 4 + -0x7fdf8344);
    }
  }
  else {
    iVar2 = (*DAT_802072a0)(0,param_1 * 0x200 + 0x8020849c & _DAT_80037490,
                            (uint)DAT_8020889d * 0x400 + _DAT_80037494,uVar5,0,0);
    (**(code **)(iVar2 + 0x72a4))(0);
  }
  uVar5 = uVar5 >> 8;
  FUN_800326a4(0,0xff7c,uVar5);
  iVar2 = FUN_800326a4(0,0xff7d,uVar5 & 0xff);
  uVar5 = 0;
  FUN_800326a4(0,0xff7e,1 << (*(byte *)(iVar2 + -0x7763) + 2 & 0x1f) & 0xff);
  while( true ) {
    uVar7 = FUN_800326d8();
    iVar2 = (int)((ulonglong)uVar7 >> 0x20);
    bVar1 = *(byte *)(iVar2 + 0x889d);
    if (((int)uVar7 >> (bVar1 + 2 & 0x1f) & 1U) == 0) break;
    uVar5 = uVar5 ^ 1;
    *_DAT_800371f8 = uVar5 + 0x8003502d;
    (*DAT_802074dc)(0);
  }
  *(byte *)(iVar2 + 0x889d) = bVar1 ^ 1;
                    /* WARNING: Treating indirect jump as return */
  return 1;
}
