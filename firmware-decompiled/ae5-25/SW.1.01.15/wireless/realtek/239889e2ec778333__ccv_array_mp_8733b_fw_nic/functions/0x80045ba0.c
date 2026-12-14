// 功能：在常驻循环中交替写入两个进度值并按事件标志调用处理例程，终止路径反复向同一端口写入 0xfe、0xfd。
// 名称：FUN_80045ba0
// 地址：0x80045ba0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80045ba0(void)

{
  undefined1 *puVar1;
  uint uStack_18;

  uStack_18 = 0;
  while( true ) {
    uStack_18 = uStack_18 ^ 1;
    *piRam8020180c = uStack_18 + 0x80045ba1;
    func_0x80017c10();
    FUN_8004dcd4();
    func_0x80017c0c();
    func_0x80017c10();
    if ((uRam802051b8 & 2) != 0) {
      uRam802051b8 = uRam802051b8 & 0xfffffffd;
      FUN_8004ebe4();
    }
    func_0x80017c0c();
    func_0x80017c10();
    if ((uRam802051b8 & 4) != 0) {
      uRam802051b8 = uRam802051b8 & 0xfffffffb;
      (*pcRam8020052c)();
      (*pcRam80200530)();
    }
    func_0x80017c0c();
    func_0x80017c10();
    if (cRam80206daf != cRam80206e48) {
      FUN_80044064(bRam802051d2 >> 5);
    }
    func_0x80017c0c();
    *pbRam8020188c = *pbRam8020188c | 0x10;
    func_0x80017c10();
    if (uRam802051b8 == 0) {
      FUN_80044d58();
    }
    *pbRam8020188c = *pbRam8020188c & 0xef;
    func_0x80017c0c();
    func_0x80017c10();
    if ((uRam802051b8 & 0x10) != 0) {
      uRam802051b8 = uRam802051b8 & 0xffffffef;
      FUN_80052bf4();
    }
    func_0x80017c0c();
    func_0x80017c10();
    if ((uRam802051b8 & 0x1000) != 0) {
      uRam802051b8 = uRam802051b8 & 0xffffefff;
      FUN_80049e30();
    }
    func_0x80017c0c();
    func_0x80017c10();
    if ((uRam802051b8 & 0x100) != 0) {
      uRam802051b8 = uRam802051b8 & 0xfffffeff;
      FUN_80056e44();
    }
    func_0x80017c0c();
    func_0x80017c10();
    if ((uRam802017f0 & uRam802051b8) != 0) {
      uRam802051b8 = uRam80201890 & uRam802051b8;
      if (((bRam802051cf & 0x7f) == 0) && (cRam80206daf == '\f')) {
        FUN_8004e570();
      }
      else {
        uRam802051b8 = uRam802051b8 | uRam802017f0;
      }
    }
    func_0x80017c0c();
    func_0x80017c10();
    if (cRam80206a40 == '\x01') {
      FUN_80057420(0xb);
      cRam80206a40 = '\0';
    }
    func_0x80017c0c();
    func_0x80017c10();
    FUN_8004983c();
    func_0x80017c0c();
    func_0x80017c10();
    if (((bRam802071f3 & 1) == 0) && ((*puRam80201894 & uRam80201420) != 0)) {
      *puRam80201894 = uRam802017bc;
      *piRam8020180c = iRam80201898;
    }
    if ((*puRam80201588 & uRam8020158c) == 0) {
      if ((*puRam802018a0 & uRam802018a4) == 0) {
        if ((*puRam802014c0 & 0xff) < 0xf) {
          if (((*puRam802018a0 & uRam802018a4) == 0) && ((bRam802071f3 & 4) == 0)) {
            *piRam8020180c = iRam8020189c;
            do {
              puVar1 = puRam802017dc;
              *puRam802017dc = 0xfe;
              *puVar1 = 0xfd;
            } while( true );
          }
        }
        else if (((*puRam802018a0 & uRam802018a4) == 0) && ((bRam802071f3 & 2) == 0)) {
          *piRam8020180c = iRam802018a8;
          do {
            puVar1 = puRam802017dc;
            *puRam802017dc = 0xfe;
            *puVar1 = 0xfd;
          } while( true );
        }
      }
    }
    else if ((bRam802071f3 & 4) == 0) {
      *piRam8020180c = iRam8020189c;
      do {
        puVar1 = puRam802017dc;
        *puRam802017dc = 0xfe;
        *puVar1 = 0xfd;
      } while( true );
    }
    if (((bRam802071f3 & 8) == 0) && (cRam802071f5 == '\x01')) break;
    func_0x80017c0c();
  }
  *piRam8020180c = iRam802018ac;
  do {
    puVar1 = puRam802017dc;
    *puRam802017dc = 0xfe;
    *puVar1 = 0xfd;
  } while( true );
}
