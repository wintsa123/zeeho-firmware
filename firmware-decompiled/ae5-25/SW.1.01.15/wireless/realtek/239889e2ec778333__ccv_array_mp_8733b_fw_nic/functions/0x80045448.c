// 功能：功能未能确认。读取 0x802004d8 的字，写入 s0+0x1c75 指向的字节，比较 a0 与 2，调用 0x8004156c。
// 名称：FUN_80045448
// 地址：0x80045448
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80045448(byte param_1,undefined1 param_2)

{
  short sVar1;

  if ((param_1 < 2) &&
     (sVar1 = (*pcRam802004d8)(), (*psRam80201824 - sVar1 & 0xffU) == (ushort)bRam802051be)) {
    if (cRam80206daf == '\x0e') {
      if (param_1 != 0) {
        return;
      }
      bRam80206dad = bRam80206dad & 0xfd;
      (*pcRam8020021c)(param_2,0);
      FUN_8004156c(1,0xc);
    }
    else {
      if (cRam80206daf != '\x06') {
        return;
      }
      if (param_1 == 0) {
        return;
      }
      bRam80206dad = bRam80206dad & 0xfe;
      (*pcRam8020021c)(param_2,1);
      cRam80206daf = '\x04';
    }
    (*pcRam80200214)(0xff,0,0);
  }
  return;
}
