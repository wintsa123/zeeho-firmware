// 功能：按信道号选取多信道并发配置，检查信道后写入相应寄存器字段。
// 名称：FUN_80053eec
// 地址：0x80053eec
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80053eec(void)

{
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  undefined1 *puVar5;

  if (cRam80207570 != '\0') {
    uVar1 = FUN_80054f0c(0x80207218,0,0x18,0x3ff);
    uVar1 = uVar1 & 0xffff;
    uVar4 = (int)(-(uRam80207572 ^ uVar1) | uRam80207572 ^ uVar1) >> 0x1f & 0xff;
    if (uRam80207574 == uVar1) {
      uVar4 = 1;
    }
    else if (uVar4 == 0xff) {
      if ((uRam80207228 & 0x80) == 0) {
        return;
      }
      if (uRam8020722c < 5) {
        return;
      }
      FUN_8005062c(0x8020256c);
      return;
    }
    if (((uRam80207228 & 0x80) != 0) && (4 < uRam8020722c)) {
      FUN_8005062c(0x8020257c,uVar1,uVar4);
    }
    if (((uRam80207228 & 0x80) != 0) && (4 < uRam8020722c)) {
      FUN_8005062c(0x8020258c);
    }
    puVar3 = (ushort *)0x80207576;
    puVar5 = (undefined1 *)(uVar4 + 0x802075b6);
    do {
      uVar1 = (uint)*puVar3;
      if (uVar1 != 0xffff) {
        if (((uVar1 & 0xff00) == 0x1000) || ((*puVar3 & 0xff00) == 0)) {
          iVar2 = iRam80201408;
        }
        else {
          iVar2 = iRam8020140c;
        }
        *(undefined1 *)(uVar1 + iVar2) = *puVar5;
        if (((uRam80207228 & 0x80) != 0) && (4 < uRam8020722c)) {
          FUN_8005062c(0x802025a0);
        }
      }
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 2;
    } while (puVar3 != (ushort *)0x802075b6);
  }
  return;
}
