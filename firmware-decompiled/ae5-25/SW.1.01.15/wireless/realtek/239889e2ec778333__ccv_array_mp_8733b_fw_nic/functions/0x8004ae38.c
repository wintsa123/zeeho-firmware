// 功能：功能未能确认。读取 0x802051d2 的字节，写入 a1+0x0 指向的字节，比较 a1 与 4096，调用映射外地址 0x80017730。
// 名称：FUN_8004ae38
// 地址：0x8004ae38
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004ae38(void)

{
  char *pcVar1;
  byte bVar2;
  uint *puVar3;
  uint uVar4;
  undefined1 auStack_20 [4];
  uint auStack_1c [6];

  func_0x80017730(auStack_20,0x8020138c,0x14);
  pcVar1 = (char *)0x80204b29;
  puVar3 = auStack_1c;
  bVar2 = 1;
  do {
    if ((bRam802051d2 >> 5 != bVar2) && (*pcVar1 != '\0')) {
      uVar4 = *puVar3 & 0xff00;
      if ((uVar4 == 0x1000) || (uVar4 == 0)) {
        *(char *)(iRam80201410 + *puVar3) = *pcVar1;
      }
      else {
        *(char *)(iRam80201414 + *puVar3) = *pcVar1;
      }
      *pcVar1 = '\0';
    }
    bVar2 = bVar2 + 1;
    pcVar1 = pcVar1 + 1;
    puVar3 = puVar3 + 1;
  } while (bVar2 != 4);
  return;
}
