// 功能：功能未能确认。读取 0x80206bdc 的字节，写入 a0+0x1aa8 指向的字节，比较 a2 与 2，调用 0x80049734。
// 名称：FUN_80058d94
// 地址：0x80058d94
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80058d94(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;

  uVar6 = bRam80206bdc >> 1 & 0xf;
  iVar3 = uVar6 * 0xc;
  bVar4 = *(byte *)(iVar3 + -0x7fdf9419) & 7;
  if (cRam80206be0 != '\x02') {
    if (cRam80206be0 == '\x03') {
      cRam80206be0 = 0;
      return;
    }
    if (cRam80206be0 == '\x01') {
      (*pcRam8020071c)();
      return;
    }
    return;
  }
  if (bVar4 == 1) {
    uVar5 = bRam80206bde & 0xf ^ uVar6 + 1;
    iVar2 = (uVar6 + 1 & (int)(-uVar5 | uVar5) >> 0x1f) * 0xc;
    if (*(byte *)(iVar2 + -0x7fdf941a) < 0x20) {
      uVar1 = *(ushort *)(iVar3 + -0x7fdf9414);
      iVar3 = (*(byte *)(iVar2 + -0x7fdf941a) & 0x3f) << 10;
    }
    else {
      uVar1 = *(ushort *)(iVar3 + -0x7fdf9414);
      iVar3 = 0x7c00;
    }
    (*pcRam80200598)(uVar1 & 0xff,iVar3);
  }
  else if (((*(byte *)(iVar3 + -0x7fdf9419) & 7) != 0) && (bVar4 != 2)) {
    if (bVar4 != 3) {
      return;
    }
    goto LAB_80058e52;
  }
  FUN_80049734(*(undefined1 *)(uVar6 * 0xc + -0x7fdf9412));
LAB_80058e52:
  (*pcRam80200708)(2,uVar6);
  iVar3 = (*pcRam80200734)();
  if (iVar3 == 0) {
    (*pcRam80200710)(6);
  }
  return;
}
