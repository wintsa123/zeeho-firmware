// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_8004afb4
// 地址：0x8004afb4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004afb4(void)

{
  code *pcVar1;
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  int extraout_v1_02;
  undefined2 *puVar2;

  pcVar1 = (code *)(*DAT_802004b0)(0x1b00,0xf,8);
  (*pcVar1)(0x1b80,0xffffffff,0);
  (*DAT_802004b0)(0x1cd0,*(undefined4 *)(extraout_v1 + 0x17e8),1);
  (*DAT_802004b0)(0x1cd0,*(undefined4 *)(extraout_v1_00 + 0x157c),1);
  (*DAT_802004b0)(0x1cd0,*(undefined4 *)(extraout_v1_01 + 0x14f4),1);
  (*DAT_802004b0)(0x1cd0,*(undefined4 *)(extraout_v1_02 + 0x13f4),0);
  for (puVar2 = &DAT_80202f0c; puVar2 != (undefined2 *)0x80203bec; puVar2 = puVar2 + 4) {
    (*DAT_802004b0)(*puVar2,0xffffffff,*(undefined4 *)(puVar2 + 2));
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
