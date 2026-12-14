// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80048f74、FUN_8004909c，根据条件分支处理，包含循环遍历。
// 名称：FUN_8004a2ec
// 地址：0x8004a2ec
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004a2ec(void)

{
  *puRam80201804 = 0x8004a2ed;
  (*pcRam8020018c)();
  if (uRam80205154 != 0) {
    if (((uRam80205154 & 0x400) != 0) && (cRam80206620 == '\x01')) {
      *pbRam802018bc = *pbRam802018bc & 0xfe;
      do {
      } while ((*pbRam80201408 & 2) != 0);
    }
    if (((uRam80205154 & 0x800) != 0) && (cRam80206620 == '\x01')) {
      *pbRam802018bc = *pbRam802018bc | 1;
    }
    if ((uRam80205154 & 0x1000) != 0) {
      FUN_80048f74(0);
    }
    if ((uRam80205154 & 0x2000) != 0) {
      FUN_80048f74(1);
    }
    if ((uRam80205154 & 0x4000) != 0) {
      FUN_80048f74(2);
    }
    if ((uRam80205154 & 0x8000) != 0) {
      FUN_80048f74(3);
    }
    if ((uRam80201410 & uRam80205154) != 0) {
      FUN_80048f74(4);
    }
    if ((uRam80201414 & uRam80205154) != 0) {
      FUN_80048f74(5);
    }
    if ((uRam80201418 & uRam80205154) != 0) {
      FUN_80048f74(6);
    }
    if ((uRam8020141c & uRam80205154) != 0) {
      FUN_80048f74(7);
    }
    if ((uRam80201584 & uRam80205154) != 0) {
      FUN_80048f74(8);
    }
    if ((uRam8020189c & uRam80205154) != 0) {
      FUN_80048f74(9);
    }
    if ((uRam80201b8c & uRam80205154) != 0) {
      FUN_80048f74(10);
    }
    if ((uRam802017d0 & uRam80205154) != 0) {
      FUN_80048f74(0xb);
    }
    if ((uRam802015a0 & uRam80205154) != 0) {
      FUN_80048f74(0xc);
    }
    if ((uRam8020183c & uRam80205154) != 0) {
      FUN_80048f74(0xd);
    }
    if ((uRam80201b90 & uRam80205154) != 0) {
      FUN_80048f74(0xe);
    }
    if ((uRam8020171c & uRam80205154) != 0) {
      FUN_80048f74(0xf);
    }
    if ((uRam80205154 & 0x80) != 0) {
      FUN_8004909c();
    }
    *puRam80201804 = 0x8004a2ee;
  }
  return;
}
