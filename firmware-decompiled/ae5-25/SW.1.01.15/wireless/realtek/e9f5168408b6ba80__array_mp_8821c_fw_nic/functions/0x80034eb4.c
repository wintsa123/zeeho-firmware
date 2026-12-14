// 功能：功能未能确认。读取 0x80208360 的字节，写入 s0+0x65d 指向的字节，比较 v0 与 1，调用 0x80034e3c。
// 名称：FUN_80034eb4
// 地址：0x80034eb4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80104eb4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80034eb4(uint param_1,char param_2)

{
  undefined4 uVar1;

  param_1 = param_1 & 0xff;
  if (cRam80208360 == '\0') {
    (*pcRam802074d0)(0x1b00,0xffffffff,param_1 << 1 | uRam8003e498);
    if (cRam80204054 == '\0') {
      if (param_2 != '\0') {
        uRam80208345 = 0x12;
        iRam80208348 = 2;
      }
      (*pcRam802074d0)(0x1bcc,0xff,uRam80208345);
      (*pcRam802074d0)(0x1b28,uRam8003e4c8,0);
      (*pcRam802074d0)(0x1b20,0xffffffff,uRam8003e4cc);
      (*pcRam802074d0)(0x1b24,0xffffffff,
                       (uint)*(byte *)(iRam80208348 + -0x7ffc21a8) << 10 | uRam8003e54c);
      uVar1 = uRam8003e4e4;
    }
    else {
      if (cRam80204054 != '\x01') {
        return;
      }
      if (param_2 != '\0') {
        uRam80208345 = 0x1b;
        iRam80208348 = 2;
      }
      (*pcRam802074d0)(0x1bcc,0xff,uRam80208345);
      (*pcRam802074d0)(0x1b28,uRam8003e4c8,0);
      (*pcRam802074d0)(0x1b20,0xffffffff,uRam8003e4ec);
      (*pcRam802074d0)(0x1b24,0xffffffff,
                       (uint)*(byte *)(iRam80208348 + -0x7ffc21a0) << 10 | uRam8003e54c);
      uVar1 = uRam8003e550;
    }
    FUN_80034e3c(param_1,0x56,uVar1);
    uVar1 = uRam8003e4e8;
  }
  else {
    if (param_2 != '\0') {
      uRam80208345 = 0x12;
      iRam80208348 = 2;
    }
    (*pcRam802074d0)(0x1b00,0xffffffff,param_1 << 1 | uRam8003e498);
    (*pcRam802074d0)(0x1b28,uRam8003e4c8,0x80);
    (*pcRam802074d0)(0x1bcc,0xff,uRam80208345);
    (*pcRam802074d0)(0x1b18,0xffffffff,uRam8003e548);
    (*pcRam802074d0)(0x1b20,0xffffffff,uRam8003e4cc);
    (*pcRam802074d0)(0x1b24,0xffffffff,uRam8003e4f0);
    FUN_80034e3c(param_1,0x78,uRam8003e4d8);
    FUN_80034e3c(param_1,0x5c,800);
    uVar1 = uRam8003e4dc;
  }
  FUN_80034e3c(param_1,0x8f,uVar1);
  return;
}
