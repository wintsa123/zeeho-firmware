// 功能：功能未能确认。读取 0x80208360 的字节，比较 v0 与 1，调用 0x80109e80。
// 名称：FUN_800346fc
// 地址：0x800346fc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801046fc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800346fc(uint param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  param_1 = param_1 & 0xff;
  if (cRam80208360 == '\0') {
    (*pcRam802074d0)(0x1b00,0xffffffff,param_1 << 1 | uRam8003e498);
    if (cRam80204054 == '\0') {
      (*pcRam802074d0)(0x1bcc,0xff,0x12);
      (*pcRam802074d0)(0x1b28,uRam8003e4c8,0);
      (*pcRam802074d0)(0x1b20,0xffffffff,uRam8003e4cc);
      uVar1 = uRam8003e4e0;
    }
    else {
      if (cRam80204054 != '\x01') {
        return;
      }
      (*pcRam802074d0)(0x1bcc,0xff,9);
      (*pcRam802074d0)(0x1b28,uRam8003e4c8,0);
      (*pcRam802074d0)(0x1b20,0xffffffff,uRam8003e4ec);
      uVar1 = uRam8003e4f0;
    }
    (*pcRam802074d0)(0x1b24,0xffffffff,uVar1);
    uVar1 = uRam8003e4d4;
    FUN_80109e80(param_1,0x56,uRam8003e4d4,uRam8003e4e4);
    uVar2 = uRam8003e4e8;
  }
  else {
    (*pcRam802074d0)(0x1b00,0xffffffff,param_1 << 1 | uRam8003e498);
    (*pcRam802074d0)(0x1b28,uRam8003e4c8,0x80);
    (*pcRam802074d0)(0x1bcc,0xffffffff,9);
    (*pcRam802074d0)(0x1b20,0xffffffff,uRam8003e4cc);
    (*pcRam802074d0)(0x1b24,0xffffffff,uRam8003e4d0);
    uVar1 = uRam8003e4d4;
    FUN_80109e80(0,0x78,uRam8003e4d4,uRam8003e4d8);
    FUN_80109e80(0,0x5c,uVar1,800);
    param_1 = 0;
    uVar2 = uRam8003e4dc;
  }
  FUN_80109e80(param_1,0x8f,uVar1,uVar2);
  return;
}
