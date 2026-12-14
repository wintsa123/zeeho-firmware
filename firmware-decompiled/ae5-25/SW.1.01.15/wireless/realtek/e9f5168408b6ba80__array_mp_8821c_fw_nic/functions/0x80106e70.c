// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010a7a4、FUN_80109e34、FUN_80109e80、FUN_8010a7f0，根据条件分支处理。
// 名称：FUN_80106e70
// 地址：0x80106e70
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80036e70。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80106e70(byte *param_1)

{
  uint uVar1;
  uint uVar2;

  bRam80207cef = bRam80207cef & 0xfe | *param_1 & 1;
  bRam80207cf0 = param_1[1];
  bRam80207cf1 = param_1[2];
  uVar1 = (uint)bRam80207cf1;
  if ((*param_1 & 1) == 0) {
    FUN_8010a7a4(0x8003d9f5);
  }
  else {
    uVar2 = FUN_80109e34(0,0x42,0xffffffff);
    FUN_80109e80(0,0x42,0xffffffff,uRam8003e3c8 | uVar2);
    FUN_8010a7f0(0x8003d9f5,0,(uVar1 + 1) * 100,0xffffffff,1);
  }
  return;
}
