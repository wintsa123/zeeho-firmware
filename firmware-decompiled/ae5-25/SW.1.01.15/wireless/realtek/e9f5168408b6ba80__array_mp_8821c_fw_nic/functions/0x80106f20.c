// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80106f20
// 地址：0x80106f20
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80106f20(undefined4 param_1,uint *param_2,int param_3,uint param_4,undefined1 param_5)

{
  code *pcVar1;
  uint in_v0;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint in_v1;
  uint *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  code *UNRECOVERED_JUMPTABLE;
  byte *unaff_s0;
  int unaff_s1;
  undefined1 auStackX_0 [16];
  code *in_stack_0000002c;

  *param_2 = ~(in_v0 << (param_3 + 1U & 0x1f)) & (unaff_s1 << (in_v1 & 0x1f) | param_4) |
             (*unaff_s0 >> 1 & in_v0) << (param_3 + 1U & 0x1f);
  uVar2 = (uint)unaff_s0[1];
  if (uVar2 < 8) {
    uVar2 = uVar2 + 8;
    uVar7 = *puRam8003e720;
    puVar5 = puRam8003e720;
  }
  else {
    uVar7 = *_DAT_8003e724;
    puVar5 = _DAT_8003e724;
  }
  *puVar5 = 1 << (uVar2 & 0x1f) ^ uVar7;
  uVar3 = FUN_8003228c(*unaff_s0,0);
  puVar6 = (undefined1 *)register0x00000074;
  uVar4 = FUN_8003228c();
  puVar6[0x10] = 0x24;
  *(undefined2 *)(puVar6 + 0x1e) = 8;
  puVar6[0x13] = (char)((uint)uVar3 >> 8);
  puVar6[0x14] = (char)((uint)uVar3 >> 0x10);
  puVar6[0x16] = (char)uVar4;
  puVar6[0x19] = (char)((uint)uVar4 >> 0x18);
  pcVar1 = DAT_802072b8;
  puVar6[0x12] = (char)uVar3;
  puVar6[0x17] = (char)((uint)uVar4 >> 8);
  puVar6[0x15] = (char)((uint)uVar3 >> 0x18);
  puVar6[0x18] = (char)((uint)uVar4 >> 0x10);
  UNRECOVERED_JUMPTABLE = in_stack_0000002c;
  (*pcVar1)(&param_5);
                    /* WARNING: Could not recover jumptable at 0x80106fe2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
