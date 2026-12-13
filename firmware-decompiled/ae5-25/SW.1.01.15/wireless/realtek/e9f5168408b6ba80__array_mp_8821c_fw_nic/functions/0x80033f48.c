// 功能：功能未能确认；可见将 0 写入 DAT_80202cbe 的操作。
// 名称：FUN_80033f48
// 地址：0x80033f48
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80033f48(void)

{
  byte bVar1;
  code *pcVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined2 local_c0;
  undefined1 auStack_bc [84];
  undefined1 auStack_68 [92];

  iVar4 = -0x7ffc0000;
  FUN_800352cc(auStack_bc,0x80040000,0x54);
  iVar4 = FUN_800352cc(auStack_68,iVar4 + -0x20e4,0x54);
  local_c8 = *(undefined4 *)(iVar4 + -0x20f0);
  uVar6 = 0;
  local_c4 = *(undefined4 *)(iVar4 + -0x20ec);
  local_c0 = *(undefined2 *)(iVar4 + -0x20e8);
  do {
    iVar4 = uVar6 * 0x52;
    (&DAT_80200268)[iVar4] = 0x3f;
    (&DAT_8020026c)[iVar4] = 9;
    (&DAT_8020028d)[iVar4] = 0xc0;
    (&DAT_8020028f)[iVar4] = (&DAT_8020028f)[iVar4] & 0x9f;
    (&DAT_8020028e)[iVar4] = (&DAT_8020028e)[iVar4] & 0xbf | 4;
    (&DAT_80200288)[iVar4] = (&DAT_80200288)[iVar4] & 0xf8;
    (&DAT_80200270)[iVar4] = 0xff;
    (&DAT_8020029d)[iVar4] = (&DAT_8020029d)[iVar4] & 0x9d;
    bVar1 = (&DAT_802002a9)[iVar4];
    (&DAT_8020026f)[iVar4] = 0x3f;
    (&DAT_80200269)[iVar4] = 0;
    (&DAT_8020026b)[iVar4] = 0;
    (&DAT_8020029c)[iVar4] = 0;
    (&DAT_80200289)[iVar4] = 0;
    (&DAT_80200294)[uVar6 * 0x29] = 0;
    (&DAT_80200271)[iVar4] = 0;
    (&DAT_802002aa)[iVar4] = 0;
    (&DAT_802002a9)[iVar4] = bVar1 & 0x80;
    puVar5 = &DAT_80200000;
    (*DAT_8020724c)(&DAT_802002ad + iVar4,0xff,2);
    uVar6 = uVar6 + 1 & 0xff;
    uVar7 = uVar6 ^ 0x80;
    (**(code **)(puVar5 + 0x724c))(&DAT_802002af + iVar4,0,2);
  } while (uVar7 != 0);
  DAT_80202cbe = 0;
  iVar4 = (*DAT_80207548)();
  iVar4 = (**(code **)(iVar4 + 0x7554))();
  **(undefined1 **)(iVar4 + -0x1a40) = 0x32;
  *_DAT_8003e5c8 = *_DAT_8003e5c4 + -1;
  pcVar2 = (code *)(*DAT_80207250)(&DAT_80202c10,auStack_68,0x54);
  pcVar2 = (code *)(*pcVar2)(&DAT_80202c64,auStack_bc,0x54);
  iVar4 = (*pcVar2)(0x80202e1a,&local_c8,10);
  puVar3 = (undefined2 *)(iVar4 + 0x2cca);
  do {
    *puVar3 = 10;
    puVar3[0x54] = 0;
    puVar3 = puVar3 + 1;
  } while (puVar3 != (undefined2 *)0x80202d72);
                    /* WARNING: Treating indirect jump as return */
  return;
}
