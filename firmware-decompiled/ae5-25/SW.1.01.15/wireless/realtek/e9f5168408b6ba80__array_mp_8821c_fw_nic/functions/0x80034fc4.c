// 功能：功能未能确认；函数体调用了 FUN_80104e3c。
// 名称：FUN_80034fc4
// 地址：0x80034fc4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80034fc4(void)

{
  int in_v0;
  int extraout_v1;
  int extraout_v1_00;
  undefined1 *puVar1;
  int unaff_s0;
  undefined1 *puStack00000010;

  if (in_v0 != 0) {
    *(undefined1 *)(unaff_s0 + 0x65d) = 0x12;
    *(undefined4 *)(unaff_s0 + 0x660) = 2;
  }
  puStack00000010 = &DAT_80207ce8;
  (*DAT_802074d0)(0x1bcc,0xff,DAT_80208345);
  (*DAT_802074d0)(0x1b28,*(undefined4 *)(extraout_v1 + -0x1b38),0);
  puVar1 = puStack00000010;
  (*DAT_802074d0)(puStack00000010,0xffffffff,*(undefined4 *)(extraout_v1_00 + -0x1b34));
  (*DAT_802074d0)(0x1b24,0xffffffff,
                  (uint)*(byte *)(*(int *)(puVar1 + 0x660) + -0x7ffc21a8) << 10 | _DAT_8003e54c);
                    /* WARNING: Subroutine does not return */
  FUN_80104e3c();
}
