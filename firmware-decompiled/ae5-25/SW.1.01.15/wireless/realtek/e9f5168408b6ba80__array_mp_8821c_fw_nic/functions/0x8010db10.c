// 功能：功能未能确认。向 0x802061e0 写入字节，向 0x802084d2 写入字节，按 s0 是否为零选择路径，调用 0x8010a7a4。
// 名称：FUN_8010db10
// 地址：0x8010db10
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003db10。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010db10(undefined4 param_1)

{
  byte bVar1;

  (*pcRam80207250)(0x80207cf2,param_1,1);
  uRam802061e0 = 5;
  bVar1 = bRam80207cf2 & 1;
  if ((bRam80207cf2 & 1) == 0) {
    FUN_8010a7a4(0x8003dc7d);
    *pbRam8003e9a8 = bVar1;
    *pbRam8003e9ac = bVar1;
    bRam802084d1 = bVar1;
    bRam802084d2 = bVar1;
  }
  else {
    bRam802084d1 = 0;
    bRam802084d2 = 0;
    *pbRam8003e9a8 = 0x48;
    *pbRam8003e9ac = 1;
    *puRam8003e448 = uRam8003e9b8;
    FUN_8010a7f0(0x8003dc7d,0,200,1,1);
  }
  return;
}
