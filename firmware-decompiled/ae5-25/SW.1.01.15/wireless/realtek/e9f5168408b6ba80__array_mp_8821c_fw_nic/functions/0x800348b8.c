// 功能：功能未能确认。读取 0x80208360 的字节，比较 v0 与 1，调用 0x80109e80。
// 名称：FUN_800348b8
// 地址：0x800348b8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801048b8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800348b8(uint param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (cRam80208360 == '\0') {
    (*pcRam802074d0)(0x1b00,0xffffffff,(param_1 & 0xff) << 1 | uRam8003e498);
    (*pcRam802074d0)(0x1bcc,0xffffffff,9);
    (*pcRam802074d0)(0x1b20,0xffffffff,uRam8003e500);
    uVar1 = uRam8003e4d4;
    if (cRam80204054 == '\0') {
      FUN_80109e80(0,0x56,uRam8003e4d4,uRam8003e504);
      uVar2 = uRam8003e508;
    }
    else {
      if (cRam80204054 != '\x01') {
        return;
      }
      FUN_80109e80(0,0x56,uRam8003e4d4,uRam8003e50c);
      uVar2 = uRam8003e510;
    }
    FUN_80109e80(0,0x8f,uVar1,uVar2);
    uVar1 = 0;
  }
  else {
    (*pcRam802074d0)(0x1b00,0xffffffff,(param_1 & 0xff) << 1 | uRam8003e498);
    (*pcRam802074d0)(0x1bcc,0xffffffff,0x1b);
    (*pcRam802074d0)(0x1b20,0xffffffff,uRam8003e4f4);
    uVar1 = uRam8003e4d4;
    FUN_80109e80(0,0x78,uRam8003e4d4,uRam8003e4f8);
    FUN_80109e80(0,0x5c,uVar1,0x4320);
    FUN_80109e80(0,0x8f,uVar1,uRam8003e4fc);
    uVar1 = 0x80;
  }
  (*pcRam802074d0)(0x1b28,uRam8003e4c8,uVar1);
  return;
}
