// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_8004bf20
// 地址：0x8004bf20
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

undefined4 FUN_8004bf20(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;

  uVar3 = (*DAT_802004d4)();
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  if ((int)uVar3 == 0) {
    *DAT_80201cf8 = *DAT_80201cf8 | DAT_80201418;
    *DAT_80201824 = *DAT_80201824 | DAT_80201724;
    puVar1 = &DAT_80200000;
    while ((**(uint **)(puVar1 + 0x1824) & 0x100) != 0) {
      puVar1 = (undefined *)(*DAT_80200744)(1);
    }
    *DAT_80201cf8 = *DAT_80201cf8 & DAT_80201548;
    uVar2 = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}
