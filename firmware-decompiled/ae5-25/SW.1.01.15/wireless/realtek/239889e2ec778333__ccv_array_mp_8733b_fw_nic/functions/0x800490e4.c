// 功能：功能未能确认。读取 0x80205223 的字节，写入 s0+0x1c75 指向的字节，按 v0 是否为零选择路径，调用 0x800565cc。
// 名称：FUN_800490e4
// 地址：0x800490e4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800490e4(uint param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;

  uVar3 = param_1 & 0xff;
  if ((bRam80205223 & 7) == uVar3) {
    FUN_800565cc();
  }
  if (bRam80206bc1 == uVar3) {
    (*pcRam80200460)();
  }
  if ((bRam802051d2 >> 5 == uVar3) && ((bRam802051cf & 0x7f) != 0)) {
    FUN_80044794(4);
    bVar2 = bRam80206dad & 0xdf;
    bVar1 = bRam80206dad & 0x40;
    bRam80206dad = bVar2;
    if (bVar1 != 0) {
      FUN_80041c34(uRam80206dc8,uRam80206dc9,uRam80206dcd,5);
      bRam80206dad = bRam80206dad & 0xbf;
    }
    if ((bRam80206dac & 0x40) != 0) {
      (*pcRam802001c4)(uVar3);
    }
  }
  FUN_80043e2c(uVar3);
  if (((bRam802070e9 == uVar3) && (((int)(bRam802070e8 >> 2 & 0x1f) >> (param_1 & 0x1f) & 1U) != 0))
     && ((bRam802070e8 & 2) != 0)) {
    FUN_80049ccc(0);
  }
  if ((bRam80206be8 & 0xf) == uVar3) {
    (*pcRam80200738)(uVar3);
  }
  if ((bRam8020522a & 1) != 0) {
    FUN_8004da34(uVar3);
  }
  return;
}
