// 功能：功能未能确认；可见对 func_0x80017730 的调用。
// 名称：FUN_8004ae38
// 地址：0x8004ae38
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004ae38(void)

{
  int iVar1;
  char *pcVar2;
  byte bVar3;
  uint *puVar4;
  uint uVar5;
  undefined1 auStack_20 [4];
  uint local_1c [6];

  iVar1 = func_0x80017730(auStack_20,&DAT_8020138c,0x14);
  pcVar2 = (char *)(iVar1 + 0x4b29);
  puVar4 = local_1c;
  bVar3 = 1;
  do {
    if ((DAT_802051d2 >> 5 != bVar3) && (*pcVar2 != '\0')) {
      uVar5 = *puVar4 & 0xff00;
      if ((uVar5 == 0x1000) || (uVar5 == 0)) {
        *(char *)(DAT_80201410 + *puVar4) = *pcVar2;
      }
      else {
        *(char *)(DAT_80201414 + *puVar4) = *pcVar2;
      }
      *pcVar2 = '\0';
    }
    bVar3 = bVar3 + 1;
    pcVar2 = pcVar2 + 1;
    puVar4 = puVar4 + 1;
  } while (bVar3 != 4);
                    /* WARNING: Treating indirect jump as return */
  return;
}
