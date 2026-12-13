// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80106f74
// 地址：0x80106f74
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80106f74(void)

{
  code *pcVar1;
  int in_v0;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_v1;
  undefined1 *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 *unaff_s0;
  undefined1 auStackX_0 [16];
  undefined1 uStack00000010;
  code *in_stack_0000002c;

  *(uint *)*in_v1 = 1 << (in_v0 + 8U & 0x1f) ^ *(uint *)*in_v1;
  uVar2 = FUN_8003228c(*unaff_s0,0);
  puVar4 = (undefined1 *)register0x00000074;
  uVar3 = FUN_8003228c();
  puVar4[0x10] = 0x24;
  *(undefined2 *)(puVar4 + 0x1e) = 8;
  puVar4[0x13] = (char)((uint)uVar2 >> 8);
  puVar4[0x14] = (char)((uint)uVar2 >> 0x10);
  puVar4[0x16] = (char)uVar3;
  puVar4[0x19] = (char)((uint)uVar3 >> 0x18);
  pcVar1 = DAT_802072b8;
  puVar4[0x12] = (char)uVar2;
  puVar4[0x17] = (char)((uint)uVar3 >> 8);
  puVar4[0x15] = (char)((uint)uVar2 >> 0x18);
  puVar4[0x18] = (char)((uint)uVar3 >> 0x10);
  UNRECOVERED_JUMPTABLE = in_stack_0000002c;
  (*pcVar1)(&uStack00000010);
                    /* WARNING: Could not recover jumptable at 0x80106fe2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
