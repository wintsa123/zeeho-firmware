// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_8004bf20
// 地址：0x8004bf20
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

undefined4 FUN_8004bf20(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;

  uVar3 = (*DAT_802004d4)();
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  if ((int)uVar3 == 0) {
    *DAT_80201cdc = *DAT_80201cdc | DAT_80201410;
    *DAT_8020181c = *DAT_8020181c | DAT_8020171c;
    puVar1 = &DAT_80200000;
    while ((**(uint **)(puVar1 + 0x181c) & 0x100) != 0) {
      puVar1 = (undefined *)(*DAT_80200744)(1);
    }
    *DAT_80201cdc = *DAT_80201cdc & DAT_80201540;
    uVar2 = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}
