// 功能：功能未能确认；可见对 *DAT_80201b38 执行掩码为 0x7f 的按位与操作。
// 名称：FUN_8004f794
// 地址：0x8004f794
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004f794(void)

{
  byte bVar1;
  byte bVar2;
  undefined1 *puVar3;
  byte bVar4;
  undefined1 auStack_28 [16];
  undefined1 local_18 [16];

  puVar3 = auStack_28;
  *DAT_80201b38 = *DAT_80201b38 & 0x7f;
  bVar1 = *DAT_80201b3c;
  if ((bVar1 & 1) != 0) {
    if ((DAT_80206bb9 & 4) != 0) {
      if ((DAT_80206bb9 & 3) == 1) {
        bVar4 = 6;
        bVar2 = *DAT_80201948;
      }
      else if ((DAT_80206bb9 & 3) == 2) {
        bVar4 = 0xe;
        bVar2 = *DAT_80201948;
      }
      else {
        if ((DAT_80206bb9 & 3) != 0) goto LAB_8004f810;
        bVar4 = 2;
        bVar2 = *DAT_80201948;
      }
      *DAT_80201948 = bVar2 | bVar4;
    }
  }
LAB_8004f810:
  DAT_80206bb9 = DAT_80206bb9 & 0xfb;
  FUN_80052790();
  puVar3[0x12] = puVar3[0x12] & 0xfe | bVar1 & 1;
  puVar3[0x10] = 2;
  *(undefined2 *)(puVar3 + 0x1e) = 1;
  (*DAT_80200520)(local_18);
                    /* WARNING: Treating indirect jump as return */
  return;
}
