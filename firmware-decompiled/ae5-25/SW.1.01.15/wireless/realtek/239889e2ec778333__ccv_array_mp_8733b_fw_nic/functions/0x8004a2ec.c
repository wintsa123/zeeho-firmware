// 功能：功能未能确认。读取 0x8020180c 的字，写入 v1+0x0 指向的字，比较 v0 与 1，调用 0x80048f74。
// 名称：FUN_8004a2ec
// 地址：0x8004a2ec
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004a2ec(void)

{
  *puRam8020180c = 0x8004a2ed;
  (*pcRam8020018c)();
  if (uRam8020516c != 0) {
    if (((uRam8020516c & 0x400) != 0) && (cRam80206638 == '\x01')) {
      *pbRam802018c4 = *pbRam802018c4 & 0xfe;
      do {
      } while ((*pbRam80201410 & 2) != 0);
    }
    if (((uRam8020516c & 0x800) != 0) && (cRam80206638 == '\x01')) {
      *pbRam802018c4 = *pbRam802018c4 | 1;
    }
    if ((uRam8020516c & 0x1000) != 0) {
      FUN_80048f74(0);
    }
    if ((uRam8020516c & 0x2000) != 0) {
      FUN_80048f74(1);
    }
    if ((uRam8020516c & 0x4000) != 0) {
      FUN_80048f74(2);
    }
    if ((uRam8020516c & 0x8000) != 0) {
      FUN_80048f74(3);
    }
    if ((uRam80201418 & uRam8020516c) != 0) {
      FUN_80048f74(4);
    }
    if ((uRam8020141c & uRam8020516c) != 0) {
      FUN_80048f74(5);
    }
    if ((uRam80201420 & uRam8020516c) != 0) {
      FUN_80048f74(6);
    }
    if ((uRam80201424 & uRam8020516c) != 0) {
      FUN_80048f74(7);
    }
    if ((uRam8020158c & uRam8020516c) != 0) {
      FUN_80048f74(8);
    }
    if ((uRam802018a4 & uRam8020516c) != 0) {
      FUN_80048f74(9);
    }
    if ((uRam80201b94 & uRam8020516c) != 0) {
      FUN_80048f74(10);
    }
    if ((uRam802017d8 & uRam8020516c) != 0) {
      FUN_80048f74(0xb);
    }
    if ((uRam802015a8 & uRam8020516c) != 0) {
      FUN_80048f74(0xc);
    }
    if ((uRam80201844 & uRam8020516c) != 0) {
      FUN_80048f74(0xd);
    }
    if ((uRam80201b98 & uRam8020516c) != 0) {
      FUN_80048f74(0xe);
    }
    if ((uRam80201724 & uRam8020516c) != 0) {
      FUN_80048f74(0xf);
    }
    if ((uRam8020516c & 0x80) != 0) {
      FUN_8004909c();
    }
    *puRam8020180c = 0x8004a2ee;
  }
  return;
}
