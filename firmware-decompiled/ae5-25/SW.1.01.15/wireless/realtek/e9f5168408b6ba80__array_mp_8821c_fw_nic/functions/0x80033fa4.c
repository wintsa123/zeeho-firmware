// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80033fa4
// 地址：0x80033fa4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80033fa4(undefined1 param_1,undefined4 param_2,undefined4 param_3,byte param_4,
                 undefined1 param_5,undefined4 param_6,undefined4 param_7,undefined1 param_8)

{
  undefined1 in_v0;
  int iVar1;
  code *pcVar2;
  undefined2 *puVar3;
  undefined *puVar4;
  undefined1 *unaff_s0;
  uint unaff_s1;
  uint uVar5;
  uint uVar6;
  undefined1 uStack00000070;
  code *UNRECOVERED_JUMPTABLE;

  while( true ) {
    *unaff_s0 = in_v0;
    unaff_s0[4] = 9;
    unaff_s0[0x25] = 0xc0;
    unaff_s0[0x27] = param_4 & unaff_s0[0x27];
    unaff_s0[0x26] = unaff_s0[0x26] & 0xbf | 4;
    unaff_s0[0x20] = unaff_s0[0x20] & 0xf8;
    unaff_s0[8] = 0xff;
    unaff_s0[0x35] = unaff_s0[0x35] & 0x9d;
    unaff_s0[7] = in_v0;
    unaff_s0[1] = param_1;
    unaff_s0[3] = param_1;
    unaff_s0[0x34] = param_1;
    unaff_s0[0x21] = param_1;
    *(undefined2 *)(unaff_s0 + 0x2c) = 0;
    unaff_s0[9] = 0;
    unaff_s0[0x42] = param_1;
    unaff_s0[0x41] = unaff_s0[0x41] & 0x80;
    puVar4 = &DAT_80200000;
    (*DAT_8020724c)(unaff_s0 + 0x45,0xff,2);
    uVar5 = unaff_s1 & 0xff;
    uVar6 = uVar5 ^ 0x80;
    (**(code **)(puVar4 + 0x724c))(unaff_s0 + 0x47,0,2);
    if (uVar6 == 0) break;
    param_4 = 0x9f;
    param_1 = 0;
    unaff_s1 = uVar5 + 1;
    unaff_s0 = &DAT_80200268 + uVar5 * 0x52;
    in_v0 = 0x3f;
  }
  DAT_80202cbe = 0;
  iVar1 = (*DAT_80207548)();
  iVar1 = (**(code **)(iVar1 + 0x7554))();
  **(undefined1 **)(iVar1 + -0x1a40) = 0x32;
  *_DAT_8003e5c8 = *_DAT_8003e5c4 + -1;
  pcVar2 = (code *)(*DAT_80207250)(&DAT_80202c10,&uStack00000070,0x54);
  pcVar2 = (code *)(*pcVar2)(&DAT_80202c64,&param_8,0x54);
  iVar1 = (*pcVar2)(0x80202e1a,&param_5,10);
  puVar3 = (undefined2 *)(iVar1 + 0x2cca);
  do {
    *puVar3 = 10;
    puVar3[0x54] = 0;
    puVar3 = puVar3 + 1;
  } while (puVar3 != (undefined2 *)0x80202d72);
                    /* WARNING: Could not recover jumptable at 0x8003411a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
