// 功能：功能未能确认。读取 0x80207cf0 的字节，写入 v1+0x14 指向的字节，按 v1 是否为零选择路径，调用 0x80109e34。
// 名称：FUN_8010d9f4
// 地址：0x8010d9f4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003d9f4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010d9f4(void)

{
  uint uVar1;
  uint uVar2;
  uint uStack_100;
  undefined1 auStack_fc [2];
  undefined1 uStack_fa;
  undefined1 uStack_f9;
  undefined1 auStack_f8 [236];

  uStack_100 = 0;
  uVar2 = (uint)bRam80207cf0;
  uVar1 = FUN_80109e34(0,0x42,0xffffffff);
  if ((uRam8003e3c8 & uVar1) == 0) {
    uVar1 = FUN_80109e34(0,0x42,0xffffffff);
    uStack_100 = (uVar1 & 0xfc00) >> 10;
    if ((uVar2 < uStack_100) || (uVar2 == uStack_100)) {
      auStack_fc[0] = 0xff;
      uStack_fa = 0x1d;
      uStack_f9 = 4;
      (*pcRam80207250)(auStack_f8,&uStack_100,4);
      (*pcRam802072bc)(auStack_fc);
    }
    uVar1 = FUN_80109e34(0,0x42,0xffffffff);
    FUN_80109e80(0,0x42,0xffffffff,uRam8003e3c8 | uVar1);
  }
  return;
}
