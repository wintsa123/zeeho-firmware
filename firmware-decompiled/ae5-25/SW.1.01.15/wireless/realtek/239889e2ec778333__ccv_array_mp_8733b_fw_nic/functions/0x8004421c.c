// 功能：功能未能确认；可见将 0x10 写入 iVar3 偏移 0x6e6c 处的操作。
// 名称：FUN_8004421c
// 地址：0x8004421c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004421c(undefined1 param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  undefined4 unaff_retaddr;

  FUN_80041364(param_1,1);
  iVar3 = FUN_800412c0();
  *DAT_80201448 = (char)*(undefined2 *)(iVar3 + 0x6dc4);
  pbVar2 = DAT_8020144c;
  *DAT_8020144c = *DAT_8020144c & 0xf8 | 5;
  bVar1 = *(byte *)(iVar3 + 0x51d5);
  uVar6 = (uint)bVar1;
  bVar4 = bVar1 & 0x80;
  if ((bVar1 & 0x80) == 0) {
    *(undefined1 *)(iVar3 + 0x6e6c) = 0x10;
    *(undefined1 *)(iVar3 + 0x6e6d) = 0x18;
  }
  else {
    iVar5 = (int)(uVar6 & 0x1f) >> 3;
    uVar6 = iVar5 << 3;
    *(char *)(iVar3 + 0x6e6d) = ((char)iVar5 + '\x01') * '\b';
    *(char *)(iVar3 + 0x6e6c) = (char)uVar6;
    bVar4 = bVar1 & 7 | (*(byte *)(iVar3 + 0x51d2) >> 5) << 3;
  }
  *pbVar2 = bVar4;
  FUN_800441bc(param_1,pbVar2,uVar6,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
