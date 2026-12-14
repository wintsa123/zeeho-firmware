// 功能：功能未能确认。读取 0x80201830 的字，写入 v1+0x0 指向的字节，比较 v0 与 0，调用 0x800569e0。
// 名称：FUN_8004dcb4
// 地址：0x8004dcb4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004dcb4(void)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;

  pcVar2 = pcRam80201858;
  if ((char)*pbRam80201830 < '\0') {
    bVar1 = *pbRam80201830;
    *pbRam80201830 = bVar1 & 0x7f | 0x40;
    uStack_18 = *puRam8020185c;
    uStack_17 = *puRam8020142c;
    uStack_16 = *puRam80201430;
    if (*pcVar2 == '\x05') {
      iVar3 = FUN_800569e0(&uStack_18);
      if (iVar3 != 0) {
        *pbRam80201830 = bVar1 & 0x7f | 0xc0;
        return;
      }
    }
    else {
      *pbRam80201830 = *pbRam80201830 | 0x3f;
    }
    *pbRam80201830 = *pbRam80201830 & 0xbf;
  }
  return;
}
