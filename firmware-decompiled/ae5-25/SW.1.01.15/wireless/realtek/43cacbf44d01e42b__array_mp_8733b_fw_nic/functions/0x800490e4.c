// 功能：功能未能确认。读取 0x8020520b 的字节，写入 s0+0x1c75 指向的字节，按 v0 是否为零选择路径，调用 0x800565ac。
// 名称：FUN_800490e4
// 地址：0x800490e4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800490e4(uint param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;

  uVar3 = param_1 & 0xff;
  if ((bRam8020520b & 7) == uVar3) {
    FUN_800565ac();
  }
  if (bRam80206ba9 == uVar3) {
    (*pcRam80200460)();
  }
  if ((bRam802051ba >> 5 == uVar3) && ((bRam802051b7 & 0x7f) != 0)) {
    FUN_80044794(4);
    bVar2 = bRam80206d95 & 0xdf;
    bVar1 = bRam80206d95 & 0x40;
    bRam80206d95 = bVar2;
    if (bVar1 != 0) {
      FUN_80041c34(uRam80206db0,uRam80206db1,uRam80206db5,5);
      bRam80206d95 = bRam80206d95 & 0xbf;
    }
    if ((bRam80206d94 & 0x40) != 0) {
      (*pcRam802001c4)(uVar3);
    }
  }
  FUN_80043e2c(uVar3);
  if (((bRam802070d1 == uVar3) && (((int)(bRam802070d0 >> 2 & 0x1f) >> (param_1 & 0x1f) & 1U) != 0))
     && ((bRam802070d0 & 2) != 0)) {
    FUN_80049ccc(0);
  }
  if ((bRam80206bd0 & 0xf) == uVar3) {
    (*pcRam80200738)(uVar3);
  }
  if ((bRam80205212 & 1) != 0) {
    FUN_8004da14(uVar3);
  }
  return;
}
