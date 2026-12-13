// 功能：功能未能确认；可见对 *DAT_80201b30 执行掩码为 0x7f 的按位与操作。
// 名称：FUN_8004f774
// 地址：0x8004f774
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004f774(void)

{
  byte bVar1;
  byte bVar2;
  undefined1 *puVar3;
  byte bVar4;
  undefined1 auStack_28 [16];
  undefined1 local_18 [16];

  puVar3 = auStack_28;
  *DAT_80201b30 = *DAT_80201b30 & 0x7f;
  bVar1 = *DAT_80201b34;
  if ((bVar1 & 1) != 0) {
    if ((DAT_80206ba1 & 4) != 0) {
      if ((DAT_80206ba1 & 3) == 1) {
        bVar4 = 6;
        bVar2 = *DAT_80201940;
      }
      else if ((DAT_80206ba1 & 3) == 2) {
        bVar4 = 0xe;
        bVar2 = *DAT_80201940;
      }
      else {
        if ((DAT_80206ba1 & 3) != 0) goto LAB_8004f7f0;
        bVar4 = 2;
        bVar2 = *DAT_80201940;
      }
      *DAT_80201940 = bVar2 | bVar4;
    }
  }
LAB_8004f7f0:
  DAT_80206ba1 = DAT_80206ba1 & 0xfb;
  FUN_80052770();
  puVar3[0x12] = puVar3[0x12] & 0xfe | bVar1 & 1;
  puVar3[0x10] = 2;
  *(undefined2 *)(puVar3 + 0x1e) = 1;
  (*DAT_80200520)(local_18);
                    /* WARNING: Treating indirect jump as return */
  return;
}
