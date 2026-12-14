// 功能：功能未能确认。读写 0x802046b1 的字节，比较 v1 与 7，调用 0x800482ec。
// 名称：FUN_8004693c
// 地址：0x8004693c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004693c(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_800482ec(0);
  bRam802046b1 = bRam802046b1 + 1;
  if ((bRam802046b1 < 7) && ((uint)(iVar2 - iRam802046b4) <= uRam80201a5c)) {
    bVar1 = FUN_800463f0();
    bRam802046b3 = bRam802046b3 & 0xfe | bVar1 & 1;
    if ((bVar1 & 1) != 0) {
      (*pcRam8020024c)(0x8004693d,0,100,1,0);
      return;
    }
    uVar3 = 8;
  }
  else {
    uVar3 = 0x10;
  }
  FUN_80046778(0,uVar3);
  return;
}
