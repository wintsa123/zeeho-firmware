// 功能：功能未能确认；可见对 DAT_8020708d 执行掩码为 0xfe 的按位与操作。
// 名称：FUN_8005633c
// 地址：0x8005633c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8005633c(void)

{
  int iVar1;
  undefined4 unaff_retaddr;
  byte local_10 [12];

  iVar1 = (*DAT_802006f0)(3);
  iVar1 = (**(code **)(iVar1 + 0x6e0))(2);
  if ((*(byte *)(iVar1 + 0x520b) & 0x40) == 0) {
    *(undefined1 *)(iVar1 + 0x708f) = 5;
  }
  else {
    *(byte *)(iVar1 + 0x708d) = *(byte *)(iVar1 + 0x708d) & 0xf9 | 2;
    *(undefined1 *)(iVar1 + 0x708e) = 0;
    if (*(char *)(iVar1 + 0x6b9e) != '\0') {
      *(byte *)(iVar1 + 0x708c) = *(byte *)(iVar1 + 0x708c) | 4;
    }
  }
  DAT_8020708d = DAT_8020708d & 0xfe;
  local_10[0] = DAT_802070b7 >> 1;
  (*DAT_80200688)(0x42,1,local_10,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
