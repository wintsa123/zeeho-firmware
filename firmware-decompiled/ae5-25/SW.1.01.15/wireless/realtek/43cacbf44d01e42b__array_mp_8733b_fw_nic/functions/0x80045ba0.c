// 功能：在常驻循环中交替写入两个进度值并按事件标志调用处理例程，终止路径反复向同一端口写入 0xfe、0xfd。
// 名称：FUN_80045ba0
// 地址：0x80045ba0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80045ba0(void)

{
  undefined1 *puVar1;
  uint uStack_18;

  uStack_18 = 0;
  while( true ) {
    uStack_18 = uStack_18 ^ 1;
    *piRam80201804 = uStack_18 + 0x80045ba1;
    func_0x80017c6c();
    FUN_8004dcb4();
    func_0x80017c68();
    func_0x80017c6c();
    if ((uRam802051a0 & 2) != 0) {
      uRam802051a0 = uRam802051a0 & 0xfffffffd;
      FUN_8004ebc4();
    }
    func_0x80017c68();
    func_0x80017c6c();
    if ((uRam802051a0 & 4) != 0) {
      uRam802051a0 = uRam802051a0 & 0xfffffffb;
      (*pcRam8020052c)();
      (*pcRam80200530)();
    }
    func_0x80017c68();
    func_0x80017c6c();
    if (cRam80206d97 != cRam80206e30) {
      FUN_80044064(bRam802051ba >> 5);
    }
    func_0x80017c68();
    *pbRam80201884 = *pbRam80201884 | 0x10;
    func_0x80017c6c();
    if (uRam802051a0 == 0) {
      FUN_80044d58();
    }
    *pbRam80201884 = *pbRam80201884 & 0xef;
    func_0x80017c68();
    func_0x80017c6c();
    if ((uRam802051a0 & 0x10) != 0) {
      uRam802051a0 = uRam802051a0 & 0xffffffef;
      FUN_80052bd4();
    }
    func_0x80017c68();
    func_0x80017c6c();
    if ((uRam802051a0 & 0x1000) != 0) {
      uRam802051a0 = uRam802051a0 & 0xffffefff;
      FUN_80049e30();
    }
    func_0x80017c68();
    func_0x80017c6c();
    if ((uRam802051a0 & 0x100) != 0) {
      uRam802051a0 = uRam802051a0 & 0xfffffeff;
      FUN_80056e24();
    }
    func_0x80017c68();
    func_0x80017c6c();
    if ((uRam802017e8 & uRam802051a0) != 0) {
      uRam802051a0 = uRam80201888 & uRam802051a0;
      if (((bRam802051b7 & 0x7f) == 0) && (cRam80206d97 == '\f')) {
        FUN_8004e550();
      }
      else {
        uRam802051a0 = uRam802051a0 | uRam802017e8;
      }
    }
    func_0x80017c68();
    func_0x80017c6c();
    if (cRam80206a28 == '\x01') {
      FUN_80057400(0xb);
      cRam80206a28 = '\0';
    }
    func_0x80017c68();
    func_0x80017c6c();
    FUN_8004983c();
    func_0x80017c68();
    func_0x80017c6c();
    if (((bRam802071db & 1) == 0) && ((*puRam8020188c & uRam80201418) != 0)) {
      *puRam8020188c = uRam802017b4;
      *piRam80201804 = iRam80201890;
    }
    if ((*puRam80201580 & uRam80201584) == 0) {
      if ((*puRam80201898 & uRam8020189c) == 0) {
        if ((*puRam802014b8 & 0xff) < 0xf) {
          if (((*puRam80201898 & uRam8020189c) == 0) && ((bRam802071db & 4) == 0)) {
            *piRam80201804 = iRam80201894;
            do {
              puVar1 = puRam802017d4;
              *puRam802017d4 = 0xfe;
              *puVar1 = 0xfd;
            } while( true );
          }
        }
        else if (((*puRam80201898 & uRam8020189c) == 0) && ((bRam802071db & 2) == 0)) {
          *piRam80201804 = iRam802018a0;
          do {
            puVar1 = puRam802017d4;
            *puRam802017d4 = 0xfe;
            *puVar1 = 0xfd;
          } while( true );
        }
      }
    }
    else if ((bRam802071db & 4) == 0) {
      *piRam80201804 = iRam80201894;
      do {
        puVar1 = puRam802017d4;
        *puRam802017d4 = 0xfe;
        *puVar1 = 0xfd;
      } while( true );
    }
    if (((bRam802071db & 8) == 0) && (cRam802071dd == '\x01')) break;
    func_0x80017c68();
  }
  *piRam80201804 = iRam802018a4;
  do {
    puVar1 = puRam802017d4;
    *puRam802017d4 = 0xfe;
    *puVar1 = 0xfd;
  } while( true );
}
