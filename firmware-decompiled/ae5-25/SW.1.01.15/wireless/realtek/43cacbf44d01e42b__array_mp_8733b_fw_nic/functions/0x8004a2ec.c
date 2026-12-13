// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004a2ec
// 地址：0x8004a2ec
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004a51c) overlaps instruction at (ram,0x8004a518)
    */

void FUN_8004a2ec(void)

{
  int iVar1;
  int extraout_v1;

  *DAT_80201804 = 0x8004a2ed;
  iVar1 = (*pcRam8020018c)();
  if (*(uint *)(iVar1 + 0x5154) != 0) {
    if (((*(uint *)(iVar1 + 0x5154) & 0x400) != 0) && (*(char *)(iVar1 + 0x6620) == '\x01')) {
      *DAT_802018bc = *DAT_802018bc & 0xfe;
      do {
      } while ((*DAT_80201408 & 2) != 0);
    }
    if (((uRam80205154 & 0x800) != 0) && (DAT_80206620 == '\x01')) {
      *DAT_802018bc = *DAT_802018bc | 1;
    }
    FUN_80048f74(0);
    FUN_80048f74(1);
    FUN_80048f74(2);
    FUN_80048f74(3);
    FUN_80048f74(4);
    FUN_80048f74(5);
    FUN_80048f74(6);
    FUN_80048f74(7);
    FUN_80048f74(8);
    FUN_80048f74(9);
    FUN_80048f74(10);
    FUN_80048f74(0xb);
    FUN_80048f74(0xc);
    FUN_80048f74(0xd);
    FUN_80048f74(0xe);
    FUN_80048f74(0xf);
    FUN_8004909c();
    **(undefined4 **)(extraout_v1 + 0x1804) = 0x8004a2ee;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
