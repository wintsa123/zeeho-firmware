// 功能：功能未能确认。读取 0x80206bdc 的字节，写入 v0+0x1c42 指向的字节，比较 v1 与 2，调用 0x80049734。
// 名称：FUN_80058e94
// 地址：0x80058e94
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80058e94(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;

  uVar3 = bRam80206bdc >> 1 & 0xf;
  iVar2 = uVar3 * 0xc;
  bVar1 = *(byte *)(iVar2 + -0x7fdf9419) >> 4;
  if (((bVar1 & 1) == 0) && ((*(byte *)(iVar2 + -0x7fdf9415) >> 1 & 7) < 2)) {
    cRam80206d7a = cRam80206d7a + '\x01';
    (*pcRam80200720)();
    (*pcRam8020024c)(uRam80200730,0,*(byte *)(iVar2 + -0x7fdf9418) >> 4,1,bVar1 & 1);
  }
  else {
    iVar2 = uVar3 * 0xc;
    bVar1 = *(byte *)(iVar2 + -0x7fdf9419) >> 3;
    if ((bVar1 & 1) == 0) {
      cRam80206d79 = cRam80206d79 + '\x01';
      FUN_80049734(*(undefined1 *)(iVar2 + -0x7fdf9412));
      *(byte *)(iVar2 + -0x7fdf9412) = bVar1 & 1;
      (*pcRam80200708)(2,uVar3);
      iVar2 = (*pcRam80200734)();
      if (iVar2 == 0) {
        (*pcRam80200710)(6);
      }
    }
    else {
      uRam80206be0 = 3;
    }
  }
  return;
}
