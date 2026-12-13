// 功能：功能未能确认；可见对 func_0x8001778c 的调用。
// 名称：FUN_8004259c
// 地址：0x8004259c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004259c(void)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint local_140 [78];

  puVar4 = local_140;
  puVar3 = local_140 + 0x4e;
  func_0x8001778c(puVar4,puVar3,0x138);
  for (; puVar4 != puVar3; puVar4 = puVar4 + 2) {
    uVar1 = *puVar4 & 0xff00;
    if ((uVar1 == 0x1000) || (uVar1 == 0)) {
      iVar2 = DAT_80201408;
    }
    else {
      iVar2 = DAT_8020140c;
    }
    *(uint *)(*puVar4 + iVar2) = puVar4[1];
  }
  *DAT_802014a8 = DAT_802014ac;
  *DAT_802014b0 = DAT_802014b4;
                    /* WARNING: Treating indirect jump as return */
  return;
}
