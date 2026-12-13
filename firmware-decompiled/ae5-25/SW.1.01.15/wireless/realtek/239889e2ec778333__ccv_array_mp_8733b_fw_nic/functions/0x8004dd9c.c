// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_8004dd9c
// 地址：0x8004dd9c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004dd9c(void)

{
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  int extraout_v1_02;
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 unaff_retaddr;
  int local_20;

  (*DAT_802004b0)(0x1bdc,DAT_80201974,3);
  puVar2 = (undefined4 *)&DAT_80204370;
  local_20 = 0;
  do {
    (*DAT_802004b0)(0x1bdc,0xff,local_20 << 1 | extraout_v1 << 5 | 1U);
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    local_20 = (*DAT_802004b0)(0x1bdc,*(undefined4 *)(extraout_v1_00 + 0x1978),uVar1);
    local_20 = local_20 + 1;
  } while (local_20 != 0x10);
  (*DAT_802004b0)(0x1bdc,DAT_80201974,2);
  puVar2 = (undefined4 *)&DAT_802043b0;
  local_20 = 0;
  do {
    (*DAT_802004b0)(0x1bdc,0xff,local_20 << 1 | extraout_v1_01 << 5 | 0x81U);
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    local_20 = (*DAT_802004b0)(0x1bdc,*(undefined4 *)(extraout_v1_02 + 0x1978),uVar1);
    local_20 = local_20 + 1;
  } while (local_20 != 0x10);
  (*DAT_802004b0)(0x1bdc,0xffffffff,0,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
