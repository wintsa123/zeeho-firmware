// 功能：功能未能确认；函数体调用了 FUN_8004f0b0。
// 名称：FUN_80054574
// 地址：0x80054574
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

bool FUN_80054574(void)

{
  int iVar1;
  undefined8 uVar2;

  iVar1 = 1;
  (*DAT_802004b0)(0x1c3c,1,0);
  uVar2 = FUN_8004f0b0(0x2db4,-iVar1);
                    /* WARNING: Treating indirect jump as return */
  return (*(uint *)((int)((ulonglong)uVar2 >> 0x20) + 0x19c4) & (uint)uVar2) == DAT_8020196c;
}
